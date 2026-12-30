// name: GFxFontCacheManager::SetEventHandler  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_140e70560: if a1->[0x58] is non-null, call sub_140e9f780(obj+0x90, a2) under the critical section at obj+0xeb0.
#include <windows.h>
#include "types/GFxFontCacheManager.h"

namespace {
// Struct_140e70560_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e70560_v2 {
    unsigned char _pad_0[0x90];
    unsigned char glyphCache[0xE20];         // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];          // EB0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e70560_v2) == 0xEB8, "Struct_140e70560_v2 layout");
}


extern "C" void sub_140e9f780(char* a, char* b);

extern "C" void sub_140e70560(GFxFontCacheManager* self, char* source /* src: GUESS (medium) */) {
    Struct_140e70560_v2* unk58 = (Struct_140e70560_v2*)self->pCache;
    if (unk58) {
        EnterCriticalSection((LPCRITICAL_SECTION)&unk58->lock);
        sub_140e9f780((char*)&unk58->glyphCache, source);
        LeaveCriticalSection((LPCRITICAL_SECTION)&unk58->lock);
    }
}
