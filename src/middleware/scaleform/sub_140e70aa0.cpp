#include "types/GFxFontCacheManager.h"
// name: GFxFontCacheManager::VisitGlyphs  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_140e70aa0: if (a1->+0x58) { EnterCS(p+0xeb0); sub_140e9f9a0(p+0x90, a2); LeaveCS(p+0xeb0); }

namespace {
// Struct_140e70aa0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e70aa0_v2 {
    unsigned char _pad_0[0x90];
    unsigned char glyphCache[0xE20];         // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];          // EB0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e70aa0_v2) == 0xEB8, "Struct_140e70aa0_v2 layout");
}

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" void GFxFontCacheManagerImpl_VisitGlyphs_9f9a0(void* a, void* b);  // 140e9f9a0

extern "C" void sub_140e70aa0(GFxFontCacheManager* self, void* visitor) {
    Struct_140e70aa0_v2* unk58 = (Struct_140e70aa0_v2*)self->pCache;
    if (unk58) {
        EnterCriticalSection(&unk58->lock);
        GFxFontCacheManagerImpl_VisitGlyphs_9f9a0(&unk58->glyphCache, visitor);
        LeaveCriticalSection(&unk58->lock);
    }
}
