// BSEffectShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEffectShaderProperty.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSEffectShaderProperty.cpp.
#include "types/BSEffectShaderProperty.h"
#include <windows.h>
extern "C" void BSShaderProperty_PostLinkObject(__int64);  // 1414e7580
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_1415299a0  name: BSEffectShaderProperty::PostLinkObject  // src: COMMONLIB (vtable slot 0x1e: void PostLinkObject(NiStream& a_stream) override)
// Sets TLS tag word (+0x768) to 0x1E around sub_1414e7580, restoring the prior value on exit.
void BSEffectShaderProperty::PostLinkObject(NiStream* stream) {
    SKD_FN(1415299a0);
    TagScope scope(&core1_tlsAllocTag, 0x1E);
    BSShaderProperty_PostLinkObject((__int64)this);
}
