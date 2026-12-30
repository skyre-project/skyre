// name: GFxFontCacheManagerImpl::VisitGlyphs_140e70b00  // src: SCALEFORM_SDK (matching code (stage gap, score 0.941))
// Enter CS at +0xeb0, call sub_140e9f9a0(this+0x90, a2), leave CS (tail-jumped).
#include <windows.h>

namespace {
// Struct_140e70b00_self: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxFontCacheManagerImpl, field names from there)
struct Struct_140e70b00_self {
    unsigned char _pad_0[0x90];
    unsigned char glyphCache[0xE20];         // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];          // EB0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e70b00_self) == 0xEB8, "Struct_140e70b00_self layout");
}

extern "C" void GFxFontCacheManagerImpl_VisitGlyphs_9f9a0(void* self, long long visitor);  // 140e9f9a0

extern "C" void sub_140e70b00(Struct_140e70b00_self* self, long long visitor /* src: GUESS (medium) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&self->lock);
    GFxFontCacheManagerImpl_VisitGlyphs_9f9a0(&self->glyphCache, visitor);
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->lock);
}
