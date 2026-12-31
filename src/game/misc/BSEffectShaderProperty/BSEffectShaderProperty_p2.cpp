// BSEffectShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEffectShaderProperty.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSEffectShaderProperty.cpp.
#include "mem_context.h"
#include "types/BSEffectShaderProperty.h"
#include <windows.h>
extern "C" void BSShaderProperty_PostLinkObject(__int64);  // 1414e7580
// sub_1415299a0  name: BSEffectShaderProperty::PostLinkObject  // src: COMMONLIB (vtable slot 0x1e: void PostLinkObject(NiStream& a_stream) override)
// Sets TLS tag word (+0x768) to 0x1E around sub_1414e7580, restoring the prior value on exit.
void BSEffectShaderProperty::PostLinkObject(NiStream* stream) {
    SKD_FN(1415299a0);
    AutoMemContext scope(MC_RENDER_PROPERTY);
    BSShaderProperty_PostLinkObject((__int64)this);
}
