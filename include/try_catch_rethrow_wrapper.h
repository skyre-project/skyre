// per-call try/catch(...){throw;} wrapper: reproduces the -2 EH frame + nop-after-call on small retail leaves (compile -EHs)
#pragma once
#define TRYC(x) try { x; } catch (...) { throw; }
