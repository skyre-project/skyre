// name: BSDismemberSkinInstance_InitRTTI  // src: GUESS (confidence: high) (static initialiser passes "BSDismemberSkinInstance" and parent RTTI to NiRTTI constructor)
// sub_1400e51c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d760 = { "BSDismemberSkinInstance", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331d760[];

extern "C" void* sub_1400e51c0() {
    return NiRTTI_ctor(BSDismemberSkinInstance_ms_RTTI, "BSDismemberSkinInstance", NiObject_ms_RTTI);
}
