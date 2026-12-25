// name: InitNiRTTI_Static  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls NiRTTI ctor on static object with name and parent)
// sub_1401037e0 -- static initialiser (.CRT$XCU): constructs the NiRTTI object at DAT_143436348
// ({name, parent}) with name string str_141b307e8 and parent RTTI DAT_143436338.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143436348[];
extern "C" char DAT_143436338[];
extern "C" char str_141b307e8[];
extern "C" void* sub_1401037e0() {
    return NiRTTI_ctor(BSShaderTextureSet_ms_RTTI, str_BSShaderTextureSet, BSTextureSet_ms_RTTI);
}
