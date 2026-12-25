// name: atan2  // src: EXE (import thunk: jumps to atan2 of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a9aa4: CRT atan2 import thunk
#include "global_names.h"  // global names
extern "C" double (*DAT_1417c8df0)(double, double);

extern "C" double sub_1415a9aa4(double y, double x) {
    return import_atan2(y, x);
}
