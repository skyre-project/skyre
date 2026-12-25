// name: BGSHavokGeometryAttach_AtExit  // src: GUESS (confidence: medium) (atexit thunk calling dtor on DAT_1420791a0, typed BGSHavokGeometryAttach)
// atexit destructor thunk: runs sub_140fe0250 (vptr reset (dtor) on the static object) on 0x1420791a0.
#include "global_names.h"  // global names
extern "C" char DAT_1420791a0[];
extern "C" void BSAttachTechniques_BSAttachTechnique_dtor(void* self);  // 140fe0250

extern "C" void sub_141741750() {
    BSAttachTechniques_BSAttachTechnique_dtor(g_BGSHavokGeometryAttach);
}
