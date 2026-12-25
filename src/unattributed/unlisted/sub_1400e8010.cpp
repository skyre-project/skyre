// name: BSMultiBoundOBB_RTTI_init  // src: GUESS (confidence: medium) (static initialiser builds BSMultiBoundOBB NiRTTI)
// sub_1400e8010 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for BSMultiBoundOBB
// ({name, parent} at DAT_143327848) with name string str_141a69d68 and parent RTTI DAT_143327830.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143327848[];
extern "C" char DAT_143327830[];
extern "C" char str_141a69d68[];
extern "C" void* sub_1400e8010() {
    return NiRTTI_ctor(BSMultiBoundOBB_ms_RTTI, str_BSMultiBoundOBB, BSMultiBoundAABB_ms_RTTI);
}
