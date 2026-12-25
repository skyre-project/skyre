// name: GASString::CompareBuiltIn_CaseInsensitive  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.757; declared bool GASString::CompareBuiltIn_CaseInsensitive(GASString const &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1edb0: lazy-init check on *a2's +8 field, then compare against *(*a1)+8.
#include "types/GASString.h"
typedef unsigned long long u64;
extern "C" void GASString_ResolveLowercase_Impl(u64* self);  // 140d0aa20
extern "C" bool sub_140d1edb0(GASString* self, void** text) {
    u64* textNode = (u64*)*text;
    if (!textNode[1]) {
        GASString_ResolveLowercase_Impl(textNode);
        textNode = (u64*)*text;
    }
    return ((u64*)self->pNode)[1] == textNode[1];
}
