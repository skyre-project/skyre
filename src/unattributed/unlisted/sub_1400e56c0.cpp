// name: NiIntegerExtraData_InitRTTI  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser; calls NiRTTI ctor with NiIntegerExtraData name string and parent RTTI)
// sub_1400e56c0 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for NiIntegerExtraData
// ({name, parent} at DAT_14331dae0) with name string str_141a4b6c0 and parent RTTI DAT_14331d7a0.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dae0[];
extern "C" char DAT_14331d7a0[];
extern "C" char str_141a4b6c0[];
extern "C" void* sub_1400e56c0() {
    return NiRTTI_ctor(NiIntegerExtraData_ms_RTTI, str_NiIntegerExtraData, NiExtraData_ms_RTTI);
}
