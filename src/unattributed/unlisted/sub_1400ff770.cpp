// name: NiRTTI::StaticInit_1400ff770  // src: GUESS (confidence: medium) (.CRT$XCU initialiser building the NiRTTI at DAT_1433d3cb8)
// sub_1400ff770 -- static initialiser (.CRT$XCU): constructs the NiRTTI object at DAT_1433d3cb8
// ({name, parent}) with name string str_141b2f1c8 and parent RTTI DAT_14331da30.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433d3cb8[];
extern "C" char DAT_14331da30[];
extern "C" char str_141b2f1c8[];
extern "C" void* sub_1400ff770() {
    return NiRTTI_ctor(BSShaderProperty_ms_RTTI, str_BSShaderProperty, NiShadeProperty_ms_RTTI);
}
