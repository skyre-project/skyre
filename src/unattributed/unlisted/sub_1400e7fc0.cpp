// name: BSMultiBoundAABB_InitRTTI  // src: GUESS (confidence: medium) (static initialiser that calls NiRTTI ctor with BSMultiBoundAABB name and parent RTTI)
// sub_1400e7fc0 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for BSMultiBoundAABB
// ({name, parent} at DAT_143327830) with name string str_141a69cd8 and parent RTTI DAT_14332e218.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143327830[];
extern "C" char DAT_14332e218[];
extern "C" char str_141a69cd8[];
extern "C" void* sub_1400e7fc0() {
    return NiRTTI_ctor(BSMultiBoundAABB_ms_RTTI, str_BSMultiBoundAABB, BSMultiBoundShape_ms_RTTI);
}
