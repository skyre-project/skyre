// name: futAssertLastError  // src: LE_MAP (?futAssertLastError@@YAXXZ, matched by call graph: the one unmatched caller of a matched callee)
// sub_14159fbc0: if DAT_14369a0d0 is set, call sub_14159fb30 and exit(-1).
#include "global_names.h"  // global names
extern "C" void futPrintLastError();  // 14159fb30
extern "C" __declspec(dllimport) void exit(int);
extern "C" int DAT_14369a0d0;

extern "C" void sub_14159fbc0() {
    if (futAssertLastError_dtor_0_lastError) {
        futPrintLastError();
        exit(-1);
    }
}
