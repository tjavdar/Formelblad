% File LP.h: Outsourced (2025-08-01) as common for formelblad-{nu,opt}

\begin{tabular}{ll} % Legend <<<
  Parameters: & %, common for (P) and (D):
  $\bdb_{m\times1}$,
  $A_{m\times n}$,
  $\bdc_{n\times1}$,
  common 
  for both the (P)-primal and the (D)-dual LP.

\cr
Variables: &
  $z$, $w$ (primal and dual objective~functions),
  $\bdx_{n\times1}$: (P)-decision vars,
  $\bdy_{m\times1}$: (D)-decision vars,
\cr
  &
  $z^*$, $\bdx^*$,
  $w^*$, $\bdy^*$:
  values at opt,
  $\bds_\bdx$: (P)-slack,
  $\bds_\bdy=-\hat\bdc$: (D)-slack (reduced costs),
  $\hat\bdb$ (rhs).
\cr
B/N-split:
&
Each of $\bdx,\bdy,\bds_{x,y} \to
\{\bullet_B,\bullet_N\}$, (B)asic:
$\bullet_B\ge\bdzero$ and (N)on-basic:
$\bullet_N=\bdzero$.
\end{tabular}
% >>>

%%\subsubsection*{Normal max LP problem:}%<<<
\[
  \begin{array}[m]{r|c|c}
    \textbf{Normal max LP:}
    & \textbf{Normal min LP:}
    & \textbf{Generic LP:}
  \\ \hline
    \begin{array}[m]{ll}
      \max & z = c_1x_1+\cdots+c_nx_n, \;\bdx\ge0, \cr
      \mbox{s.t.} &
      \mkern-15mu
      \begin{cases}
        a_{11}x_1+\cdots+a_{1n}x_n &\le b_1 \\[-3pt]
        \hfil\vdots &  \hfil\vdots          \\[-3pt]
        a_{m1}x_1+\cdots+a_{mn}x_n &\le b_m \cr
       %\hfill x_1,x_2,\ldots,x_n  &\ge 0.
      \end{cases}
    \end{array}
  \;\leftrightsquigarrow\;
  \boxed{
    \begin{array}[m]{ll}
      \max & z=\bdc^T\bdx\cr
      \mbox{s.t.} &
      \mkern-15mu
      \begin{cases}
      A\bdx\le\bdb\cr
      \hfill\bdx\ge\bdzero
      \end{cases}
    \end{array}
  } % boxed
  &
  \boxed{
    \begin{array}[m]{ll}
      \min & w=\bdb^T\bdy\cr
      \mbox{s.t.} &
      \mkern-15mu
      \begin{cases}
      A^T\bdy\ge\bdc\cr
      \hfill\bdy\ge\bdzero
      \end{cases}
    \end{array}
  } % boxed
  &
  \boxed{
    \begin{array}[m]{ll}
      \text{opt} & z=\bdc^T\bdx\cr
      \mbox{s.t.} &
      \mkern-15mu
      \begin{cases}
      A\bdx\lessgtr\bdb\cr
      \hfill\bdx\lessgtr\bdzero
      \end{cases}
    \end{array}
  } % boxed
  \end{array}
\]
% The LP: \fbox{$\min z$, s.t. conditions}
%   $\iff$
%   LP: \fbox{$\max \;-z$, subject to the \textbf{same} conditions.}
% >>>

\subsubsection*{Normal max LP in standard form. Initial and Final Simplex Tableau at opt:}%<<<
\[
  \begin{cases}
    \itemsep=-10pt
    \begin{array}[m]{l}
    z - \bdc^T\bdx + \bdzero_m^T\bds_\bdx =  0 \\
  \hfill A\bdx    +   I_m\bds_\bdx     = \bdb \\
    \end{array}
  \end{cases}
  \mkern-16mu\rightsquigarrow\;
    \begin{array}[m]{c|ccc|c}
 \perp &     z   & \bdx   & \bds_\bdx       &  \text{rhs} \cr\hline\rule{0pt}{10pt}
    z  &     1   &-\bdc^T & \bdzero_m^T  &   0    \cr %\hline
 \bds_\bdx  & \bdzero & A      & I_m        & \bdb   \cr
    \end{array}
  \;\sim\cdots\sim\;
    \begin{array}[m]{c|ccc|c}
      \perp &z& \{\bdx^*_B\,,\,\bdzero\} &  \{\bdzero\,,\,\bds_{\bdx_B}^*\}
            & \text{rhs}
      \\ \hline\rule{0pt}{10pt}
      z & 1 &   \{\bdzero^T\!,\bds_\bdy^{*\!T}\}
        & \{\bdy^{*T}\mkern-6mu,\bdzero^T\} & z^*\cr %\hline
 \{\bdx,\bds_\bdx\}_{_B} & \bdzero &     B^{-1}A&     B^{-1}   & \hat\bdb^*   \cr
    \end{array}
\]
Above $B_{m\times m}$ is the non-singular submatrix consisting of the basic columns
of $(A,I_m)_{m\times(m+n)}$.
%>>>

% Weak Duality <<<
\bigskip
\textbf{Weak duality}: For any feasible $\bdx$ in (P) and $\bdy$ in (D) holds:
%\fbox{$
\[
  z = \bdc^T\bdx
    \,=\, \bdy^T\!A\,\bdx-(\ub  {\bdy^T\!A-\bdc^T}_{-\hat\bdc^T\!=\bds_\bdy^T\,\ge\,\bdzero^T})\bdx
    \,\le\, \bdy^TA\bdx
    \,=\, \bdy^T\bdb - \bdy^T(\ub{\bdb-A\bdx}_{\bds_\bdx\,\ge\,\bdzero})
    \,\le\, \bdy^T\bdb = w.
\]
%$}
  % \item If (P) is unbounded $\ergo$ (D) is infeasible.
  %       If (D) is unbounded $\ergo$ (P) is infeasible
  If $\bdx^*$ is feasible in (P) and
           $\bdy^*$ is feasible in (D),
           then
           (P) is optimal at $\bdx^*$ and
           (D) is optimal at $\bdy^*$,
           and
    \[
      \boxed{
          z^*
          =\bdc^T\bdx^*
          =\bdy^{*T}\!A\,\bdx^*
          =\bdy^{*T}\bdb
          =w^*
    %   \quad
    %   \begin{cases}
    %     \{\{\bdx,\bds_\bdx\}^*_B,\{\bdx,\bds_\bdx\}^*_N\} =\{B^{-1}\bdb\,,\bdzero_n\}, \\
    %     \{\{\bdy,\bds_\bdy\}^{*\!T}_B,\{\bdy,\bds_\bdy\}^{*\!T}_N\}
    %                                        =\{\bdc^T\!B^{-1}\mkern-6mu,\bdzero_m^T\}, \\
    %   \end{cases}
      }
      \quad(\star)
    \]

%>>>

\medskip % Complementary slackness at opt: % <<<
\begin{tabular}{r}
  as well as the \\
  \textbf{complementary} \\
  \textbf{slackness} hold \\
  {at both optima:} \\
\end{tabular}
\hspace{1em}
$
\boxed{
\begin{aligned}
  \bdy^{*T}\bds_\bdx^*
  &= \bdy^{*T}(\bdb-A\bdx^*)=0
  \;\iff\; y_i^*(b_i-\sum_{j=1}^{n} a_{ij}x_j^*) = 0, \;
   i=1,\ldots,m,
\\[-7pt]
  \bds_\bdy^{*T}\bdx^*
  &= (\bdy^{*T}A-\bdc^T)\bdx^*=0 \;\iff\; (\sum_{i=1}^m y_i^*a_{ij}-c_j)x_j^* = 0,
  \; j=1,\ldots, n.\cr
\end{aligned}
}
\quad(\dagger)
$

\vspace{1em}
\fbox{\textbf{Strong duality}: If either (P) or (D) has a bounded optimum,
so has the other, and both $(\star),(\dagger)$ hold.}

%>>>

\subsubsection*{Normal form of a LP. Dual correspondence between LPs in normal form:} %<<<
\(
\boxed{
  \begin{array}[m]{l}
   \textbf{Normal LPs have:}  \\
   \bullet~\mbox{normal decision vars:}~\bdx\ge\bdzero,\;\bdy\ge\bdzero \\
   \bullet~\mbox{normal constraints: max: "$\le$", min: "$\ge$"} \\
  \end{array}
}
\;\rightsquigarrow\;
\boxed{
  (P)\!:
  \begin{cases}
    \max~z=\bdc^T\bdx \cr
    A\bdx\le\bdb,\;  \bdx\ge\bdzero
  \end{cases}
  \mkern-15mu
}
   \;\overset{1:1}\leftrightsquigarrow\;
   \boxed{
     (D)\!:\begin{cases}
       \min~w=\bdb^T\bdy\cr
       A^T\bdy\ge\bdc,\;\bdy\ge\bdzero.
     \end{cases}
  \mkern-15mu
   }
\)%>>>

\medskip
(Non-normal decision variables are $\le0$. Non-normal constraints are
   "$\ge$" for max and "$\le$" for min problem.)

\bigskip\textbf{Generic (P)rimal-to-(D)ual correspondence rules:}%<<<
\begin{itemize}
  \item \textbf{Involution property}: The corresondence
      (P) $\overset{1:1}\leftrightsquigarrow$
      (D) is \textbf{one-to-one}, i.e., the Dual of (D) is (P).
  \item \fbox{Normal (P)} $\overset{1:1}\leftrightsquigarrow$ \fbox{Normal (D)}
  \item \fbox{Non-normal constraints in (P)} $\overset{1:1}\leftrightsquigarrow$
    \fbox{Non-normal (${}\le0$) decision~variable in (D)}
  \item \fbox{Equality ("=") constraint in (P)} $\overset{1:1}\leftrightsquigarrow$
    \fbox{Non-restricted decision variable in (D).}
\end{itemize}%>>>

% --- Excluded as of Aug 2025:

% \subsubsection*{The Simplex Tableau of the Normal max LP, split in (B)asic/(N)on-basic columns:} %<<<
% \def\tbdx{{\tilde\bdx}}
% Combine \& split:
% $\tbdx=\{\bdx,\bds_\bdx\}\to\{\tbdx_B,\tbdx_N\}$,
% $\boxed{\tbdx_B=B^{-1}\bdb}$\,,
% matrices:
%  $A=\{B,N\}=\{\cols(\tbdx_B),\cols(\tbdx_N)\}$.
% \[
%   \begin{cases}
%     \begin{array}[m]{*{5}{lc}}
%       z &+& \bdzero_m^T\tbdx_B &+& \bds_{\bdx_B}^T\tbdx_N &=&  \bdc_B^TB^{-1}\bdb \cr
%       & &    I_m\tbdx_B  &+& B^{-1}N\tbdx_N     &=& B^{-1}\bdb \cr
%     \end{array}
%   \end{cases}
%   \;\rightsquigarrow\quad\;
%     \begin{array}[m]{c|ccc|c}
%    \perp &     z   & \tbdx_B^T  & \tbdx_N^T & \hat\bdb \cr\hline\rule{0pt}{10pt}
%       z^*&     1   & \bdzero_m^T &-\hat\bdc_N^T & \bdc_B^TB^{-1}\bdb \cr %\hline
%   \tbdx_B & \bdzero &  I_m  & B^{-1}N      &  B^{-1}\bdb   \cr
%     \end{array}
% \]
% Above \fbox{$\bdy^{*T}=\bdc_B^TB^{-1}$} are the dual vars;
% \fbox{$\hat\bdc^T=\bdc^T-y^{*T}A=-\bds_\bdy^T\le\bdzero^T$} are the reduced costs/dual slack.
% %>>>

% vim: ft=tex spelllang=en:spell
