// name: BSGraphics_ReleaseGlobalState  // src: GUESS (confidence: low) (single call on a global object pointer, then returns 0; likely a cleanup or shutdown stub)
// sub_14065f240: calls sub_1410108a0(&DAT_143331f40) and returns 0.
#include "global_names.h"  // global names
extern "C" void EmptyFunction_108a0(void*);  // 1410108a0
extern "C" char DAT_143331f40[];

extern "C" long long sub_14065f240() {
    EmptyFunction_108a0(BSGraphics_gRenderer);
    return 0;
}
