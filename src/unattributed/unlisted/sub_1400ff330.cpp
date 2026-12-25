// name: NiRTTI_static_init  // src: GUESS (confidence: high) (.CRT$XCU initialiser builds NiRTTI via ctor)
// sub_1400ff330 -- static initialiser (.CRT$XCU): constructs the NiRTTI object at DAT_1433d3c88
// ({name, parent}) with name string str_141b2ea38 and parent RTTI DAT_14331c4c8.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433d3c88[];
extern "C" char DAT_14331c4c8[];
extern "C" char str_141b2ea38[];
extern "C" void* sub_1400ff330() {
    return NiRTTI_ctor(BSFadeNode_ms_RTTI, str_BSFadeNode, NiNode_ms_RTTI);
}
