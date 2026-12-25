// name: TESForm_IsNotInGlobalList  // src: GUESS (confidence: low) (thin wrapper; returns negated result of sub_140a69c40 on a global and arg)
// sub_1406197b0: returns !sub_140a69c40(DAT_1421a36f8, a2)
#include "global_names.h"  // global names
struct Opaque_1406197b0_unused;

// Opaque_1406197b0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406197b0_arg;
extern "C" void* DAT_1421a36f8;
extern "C" unsigned char TESDataHandler_CompareActivePluginsToSaved(void* a, void* b);  // 140a69c40

extern "C" bool sub_1406197b0(Opaque_1406197b0_unused* unused /* src: GUESS (high) */, Opaque_1406197b0_arg* arg /* src: GUESS (low) */) {
    (void)unused;
    return TESDataHandler_CompareActivePluginsToSaved(g_Main_Init_ptr, arg) == 0;
}
