// name: InitStaticNiRTTI  // src: GUESS (confidence: medium) (CRT static initializer tail-calls NiRTTI ctor on a global RTTI object with a parent)
// sub_1401004c0 -- static initialiser (.CRT$XCU): constructs the NiRTTI object at DAT_1433d49d8
// ({name, parent}) with name string str_141b30768 and parent RTTI DAT_1433d3cb8.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433d49d8[];
extern "C" char DAT_1433d3cb8[];
extern "C" char str_141b30768[];
extern "C" void* sub_1401004c0() {
    return NiRTTI_ctor(BSLightingShaderProperty_ms_RTTI, str_BSLightingShaderProperty, BSShaderProperty_ms_RTTI);
}
