// BSScaleformImageLoader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScaleformImageLoader.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScaleformImageLoader.cpp.
#include "polymorphic_object.h"
#include "types/BSScaleformImageLoader.h"
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_141172d90_image: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141172d90_image;

// Opaque_141172d90_wrapper: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141172d90_wrapper;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" __declspec(dllimport) int tolower(int c);
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" bool BSScaleformImageLoader_FindTexture(void* table, const void* key, void* outVal);  // 141173b50
extern "C" void* GImageInfo_ctor(void* self, void* ptexture, int targetWidth, int targetHeight);  // 140e6c1a0
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct Entry {
    RefObj* obj;
    uint64_t f8;
    uint32_t f10;

    __forceinline Entry() : obj(nullptr), f8(0), f10(0) {}
    __forceinline ~Entry() {
        RefObj* p = obj;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
};

}

// sub_141172d90  name: BSScaleformImageLoader::LoadImageA  // src: SCALEFORM_SDK (by vtable slot, confidence: high: slot 0x1 of GFxImageLoader; Scaleform's name for it; CommonLib: LoadImage)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141172d90: lookup image by path ("img://" prefix stripped) and allocate 0x40 wrapper
void* BSScaleformImageLoader::LoadImageA(const char* url /* src: GUESS (high) */) {
    SKD_FN(141172d90);
    TagScope tagScope(0x46);  // scoped TLS alloc tag for the whole lookup

    u64 urlLen = -1;  // src: GUESS (high)
    do {
        ++urlLen;
    } while (url[urlLen] != 0);

    Opaque_141172d90_image* image = nullptr;  // src: GUESS (medium)
    int matchPos = 0;  // src: GUESS (medium)
    s64 maxStart = (int)urlLen - 5;  // src: GUESS (medium)
    const char* imgPrefixPos = nullptr;  // src: GUESS (medium)

    if (maxStart > 0) {
        s64 start = 0;  // src: GUESS (medium)
        const char* imgPrefix = "img://";  // src: GUESS (high)
        ptrdiff_t offset = url - imgPrefix;  // src: GUESS (low)
        for (;;) {
            int matchCount = 0;  // src: GUESS (high)
            s64 pos = 0;  // src: GUESS (low)
            do {
                int urlChar = tolower((signed char)imgPrefix[offset + start + pos]);  // src: GUESS (medium)
                int prefixChar = tolower((signed char)imgPrefix[pos]);  // src: GUESS (medium)
                if (urlChar != prefixChar)
                    break;
                ++matchCount;
                ++pos;
            } while (pos < 6);

            image = nullptr;
            if (matchCount == 6) {
                imgPrefixPos = url + matchPos;
                break;
            }
            ++matchPos;
            ++start;
            if (start >= maxStart)
                break;
        }
    }

    unsigned hash = 0;  // src: GUESS (low)
    Entry entry;  // src: GUESS (medium)
    const char* path = imgPrefixPos ? (url + 6) : url;  // src: GUESS (high)
    BSCRC32_GenerateCRC_e2240(&hash, path, 0);

    if (BSScaleformImageLoader_FindTexture(&this->textures, &hash, &entry)) {
        GMemoryHeap* heap = GMemory_pGlobalHeap;  // src: GUESS (medium)
        Opaque_141172d90_wrapper* wrapper = (Opaque_141172d90_wrapper*)((char* (*)(void*, uint64_t, uint64_t))heap->vtbl->Alloc_A)(heap, 0x40, 0);  // src: GUESS (medium)
        if (wrapper) {
            image = (Opaque_141172d90_image*)GImageInfo_ctor(wrapper, entry.obj, 0x40, 0x40);  // src: GUESS (low)
        }
    }

    return image;  // src: GUESS (low)
}
