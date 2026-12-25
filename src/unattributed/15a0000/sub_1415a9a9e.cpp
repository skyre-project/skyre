// name: sqrt  // src: EXE (import thunk: jumps to sqrt of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a9a9e: CRT sqrt import thunk (jmp qword ptr [0x1417c8dd8]).
#include "global_names.h"  // global names

extern "C" double (*DAT_1417c8dd8)(double);

extern "C" double sub_1415a9a9e(double x) {
    return import_sqrt(x);
}
