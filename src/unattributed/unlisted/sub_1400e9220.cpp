// name: InitRTTI_BSSubIndexTriShape  // src: GUESS (confidence: medium) (CRT static initialiser tail-calls the NiRTTI ctor with the BSSubIndexTriShape name string and parent)
// sub_1400e9220 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for BSSubIndexTriShape
// ({name, parent} at DAT_14332e448) with name string str_141a6a4e8 and parent RTTI DAT_14331c6a8.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332e448[];
extern "C" char DAT_14331c6a8[];
extern "C" char str_141a6a4e8[];
extern "C" void* sub_1400e9220() {
    return NiRTTI_ctor(BSSubIndexTriShape_ms_RTTI, str_BSSubIndexTriShape, BSTriShape_ms_RTTI);
}
