// name: BSInvMarker_InitRTTI  // src: GUESS (confidence: medium) (static initialiser passes BSInvMarker name string and parent RTTI to NiRTTI ctor)
// sub_1400e93b0 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for BSInvMarker
// ({name, parent} at DAT_14332fe58) with name string str_141a6a310 and parent RTTI DAT_14331d7a0.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332fe58[];
extern "C" char DAT_14331d7a0[];
extern "C" char str_141a6a310[];
extern "C" void* sub_1400e93b0() {
    return NiRTTI_ctor(BSInvMarker_ms_RTTI, str_BSInvMarker, NiExtraData_ms_RTTI);
}
