// name: GFxFontHandle::Release  // src: GUESS (confidence: high) (drops a reference; the last tells the font manager, releases font and movie definition, frees the font name)
// sub_140d4fb80 -- counted-object release: when the refcount at [0] hits zero, tears down the
// owner link (+8), the smart pointers at +0x30/+0x38, drops the tagged ref at +0x18, and frees
// the object itself through the allocator at DAT_143275ae0 (vtable slot 0x60, tail call).
#include "types/GMemoryHeap.h"
#include "types/GFxFontHandle.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d4fb80_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4fb80_target {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

// Opaque_140d4fb80_remaining: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d4fb80_remaining;

// Opaque_140d4fb80_smartPtr38: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d4fb80_smartPtr38;
extern "C" void** DAT_143275ae0;
extern "C" void GFxFontManager_RemoveFontHandle(void* owner, void* self);  // 140dfc3a0
extern "C" void GFxResource_Release_07fb0(void* p);  // 140d07fb0

extern "C" void sub_140d4fb80(GFxFontHandle* self) {
    if (--*(int*)&(*(uint32_t*)&self->RefCount) != 0) return;
    GFxFontHandle* obj = self;  // src: GUESS (medium)
    if ((*(uint64_t*)&self->pFontManager)) GFxFontManager_RemoveFontHandle((void*)(*(uint64_t*)&self->pFontManager), self);
    if (self->pFont) GFxResource_Release_07fb0(self->pFont);
    Opaque_140d4fb80_remaining* remaining = 0;  // src: GUESS (low)
    self->pFont = (GFxFontResource*)remaining;
    Opaque_140d4fb80_smartPtr38* smartPtr38 = (Opaque_140d4fb80_smartPtr38*)*(void**)&(*(uint64_t*)&self->pSourceMovieDef);  // src: GUESS (low)
    if (smartPtr38) {
        GFxResource_Release_07fb0(smartPtr38);
        remaining = (Opaque_140d4fb80_remaining*)self->pFont;
    }
    if (remaining) GFxResource_Release_07fb0(remaining);
    // low 2 bits of the stored pointer are tag bits; mask them off before use
    char* target = (char*)((*(uint64_t*)&self->FontName) & ~3ull);  // src: GUESS (medium)
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d4fb80_target*)target)->refCount[0], -1) == 1)
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, target);
    ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, self);
}
