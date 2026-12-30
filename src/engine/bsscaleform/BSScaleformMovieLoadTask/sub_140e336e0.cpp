// name: GFxTextLineBuffer::ReleasePartOfLine  // src: GUESS (confidence: medium) (for a run of glyph entries releases the font handles and images stored in the format data)
// sub_140e336e0: walks `count` 8-byte descriptors (u16 flags at descs+6, stride 8) and releases the
// objects held in the parallel pointer stream slots: bit 0x4000 = descriptor owns slots; 0x2000 = first
// slot is a refcounted heap object (destroyed when the count hits zero); 0x1000 = skip one slot;
// 0x800 = next slot gets sub_140cf3270 called on it.
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_140d4fb80.h"

typedef uint64_t u64;
typedef uint32_t u32;
typedef uint16_t u16;

extern "C" char DAT_143275ae0[];

extern "C" void GFxFontManager_RemoveFontHandle(void* self, void* b);  // 140dfc3a0
extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

static inline void HeapFree2(void* p) {
    // heap vtable slot 0x60 is the free routine
    void* heap = *(void**)GMemory_pGlobalHeap;
    ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, p);
}

extern "C" void sub_140e336e0(char* descs /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, u64* slots /* src: GUESS (medium) */) {
    if (!count)
        return;
    u16* flagsPtr = (u16*)(descs + 6);  // src: GUESS (medium)
    u64 remaining = count;  // src: GUESS (medium)
    do {
        unsigned flags = *flagsPtr;  // src: GUESS (medium)
        if (flags & 0x4000) {
            if (flags & 0x2000) {
                u64* obj = (u64*)*slots;  // src: GUESS (medium)
                if ((*(u32*)obj)-- == 1) {
                    u64 owner = ((Struct_140d4fb80*)obj)->fontManager;  // src: GUESS (low)
                    if (owner)
                        GFxFontManager_RemoveFontHandle((char*)owner, obj);
                    u64 child = *(u64*)&((Struct_140d4fb80*)obj)->font;  // src: GUESS (low)
                    if (child)
                        GFxResource_Release_07fb0((void**)child);
                    *(u64*)&((Struct_140d4fb80*)obj)->font = 0;
                    u64 tail = 0;  // src: GUESS (low)
                    if (((Struct_140d4fb80*)obj)->ownerDefinition) {
                        GFxResource_Release_07fb0((void**)((Struct_140d4fb80*)obj)->ownerDefinition);
                        tail = *(u64*)&((Struct_140d4fb80*)obj)->font;
                    }
                    if (tail)
                        GFxResource_Release_07fb0((void**)tail);
                    u64 base = ((Struct_140d4fb80*)obj)->fontName & ~3ull;  // src: GUESS (low)
                    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d4fb80*)base)->fontManager, -1) == 1)
                        HeapFree2((void*)base);
                    HeapFree2(obj);
                }
                flags = *flagsPtr;
                ++slots;
            }
            u64* next = slots + 1;  // src: GUESS (medium)
            if ((flags & 0x1000) == 0)
                next = slots;
            slots = next;
            if (flags & 0x800) {
                GRefCountNTSImpl_Release((void*)*next);
                ++slots;
            }
        }
        flagsPtr += 4;
        --remaining;
    } while (remaining);
}
