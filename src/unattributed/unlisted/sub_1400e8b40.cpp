// name: BSBound_InitRTTI  // src: GUESS (confidence: medium) (static initialiser tail-calls NiRTTI ctor with BSBound name string and parent RTTI)
// sub_1400e8b40 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for BSBound
// ({name, parent} at DAT_14332e3a0) with name string str_141a6a278 and parent RTTI DAT_14331d7a0.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332e3a0[];
extern "C" char DAT_14331d7a0[];
extern "C" char str_141a6a278[];
extern "C" void* sub_1400e8b40() {
    return NiRTTI_ctor(BSBound_ms_RTTI, str_BSBound, NiExtraData_ms_RTTI);
}
