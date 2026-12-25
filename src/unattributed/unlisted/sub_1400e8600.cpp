// name: InitBSBehaviorGraphExtraDataRTTI  // src: GUESS (confidence: medium) (static initialiser passes name string and parent RTTI to NiRTTI ctor, for BSBehaviorGraphExtraData)
// sub_1400e8600 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for BSBehaviorGraphExtraData
// ({name, parent} at DAT_14332e2a0) with name string str_141a6a470 and parent RTTI DAT_14331d7a0.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332e2a0[];
extern "C" char DAT_14331d7a0[];
extern "C" char str_141a6a470[];
extern "C" void* sub_1400e8600() {
    return NiRTTI_ctor(BSBehaviorGraphExtraData_ms_RTTI, str_BSBehaviorGraphExtraData, NiExtraData_ms_RTTI);
}
