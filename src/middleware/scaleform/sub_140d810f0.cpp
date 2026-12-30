// name: GFxMovieDataDef::GetResourceName  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967, 1 matched callees agree; declared GString GFxMovieDataDef::GetResourceName(void)const)
// sub_140d810f0: masks a pointer field (+0x48 of a1->+0x20) to 4-byte alignment, +0xC, calls helper, writes result via sub_140cfc860, returns out.
#include "types/GVClass_141a2de38.h"
#include <stdint.h>

namespace {
// Struct_140d810f0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d810f0_inner {
    unsigned char _pad_0[0x48];
    unsigned char fileUrl[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d810f0_inner) == 0x50, "Struct_140d810f0_inner layout");
}

extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void* GFxGetShortFilename(uintptr_t p);  // 140e15b70

extern "C" void** sub_140d810f0(GVClass_141a2de38* fileHolder /* src: GUESS (medium) */, void** shortNameOut /* src: GUESS (medium) */) {
    Struct_140d810f0_inner* inner = (Struct_140d810f0_inner*)fileHolder->unk20;
    uintptr_t v = *(uintptr_t*)&inner->fileUrl;
    const char* s = (const char*)GFxGetShortFilename((v & ~(uintptr_t)3) + 0xC);
    GString_ctor_fc860(shortNameOut, s);
    return shortNameOut;
}
