// name: BSXFlags_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser that constructs the NiRTTI for BSXFlags via NiRTTI ctor)
// sub_1400e8090 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for BSXFlags
// ({name, parent} at DAT_143327868) with name string str_141a6a280 and parent RTTI DAT_14331dae0.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143327868[];
extern "C" char DAT_14331dae0[];
extern "C" char str_141a6a280[];
extern "C" void* sub_1400e8090() {
    return NiRTTI_ctor(BSXFlags_ms_RTTI, str_BSXFlags, NiIntegerExtraData_ms_RTTI);
}
