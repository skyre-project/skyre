// name: hkbBehaviorLinkingUtils::initAnimationBindingSet  // src: HAVOK_SDK (declared in hkbBehaviorLinkingUtils.h; fills the binding set with the names of the character's animations, in lower case)
// sub_140b2c410: builds per-entry names from table items, updates entry fields, then releases the array and table.
#include "types/hkStringBuf.h"
#include "types/hkbCharacterStringData.h"
#include <string.h>
#include "types/Struct_140ab59a0.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b2c410_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2c410_v10 {
    unsigned char _pad_0[0x48];
    unsigned long long animationName;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x20];
    short bindingIndex;  // 70  src: GUESS (medium)
    unsigned char _pad_72[0x6];
};
static_assert(sizeof(Struct_140b2c410_v10) == 0x78, "Struct_140b2c410_v10 layout");
}

extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];
extern "C" char DAT_14325cf30[];

struct Tab140ab5b10;

extern "C" void crt_strrchr_a5c00();  // 140aa5c00
extern "C" void* hkStringBuf_ctor_ad370(char* self, const char* src);  // 140aad370
extern "C" hkStringBuf* hkStringBuf_assign(char* self, const char* p2);  // 140aad6c0
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" char* BSConvertStringData(char* s);  // 140b2d8b0
extern "C" void hkStringBuf_lowerCase(void* self);  // 140aaeb10
extern "C" void* hkbUtils_collectNodesByClass(void* g, long long a, void*, int two, void* out);  // 140aefb90

namespace {
struct BArr {
    void** data;
    int size;
    int cap;
};
struct BStr {
    char* p;
    int len;
    int cap;
    char inplace[0x80]; /* hkStringBuf: sub_140aad370 points data at this+0x10 (inplace capacity 0x80); retail slot is 0x90 */
};
}

// Retail takes TWO arguments and calls sub_140ab5560 with one (it reads only rcx); the invented 3rd parameter was
// read from r8 and passed in rdx.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b2c410(hkbCharacterStringData* strings /* src: GUESS (low) */, long long rootGenerator /* src: GUESS (low) */) {
    char tab[0x18];
    hkCachedHashMap_ctor_b5560((void**)tab);
    if (strings) {
        int idx = 0;
        long long n = strings->animationNames.size;
        for (long long i = 0; i < n; ++i) {
            void** d = (void**)strings->animationNames.data;
            char* key = BSConvertStringData((char*)((unsigned long long)d[i] & ~1ull));
            hkCachedHashMap_insert_b5b10((Tab140ab5b10*)tab, key, (void*)(long long)idx);
            idx++;
        }
    }
    BArr arr;
    arr.data = 0;
    arr.size = 0;
    arr.cap = 0x80000000u;
    hkbUtils_collectNodesByClass(hkbClipGeneratorClass, rootGenerator, 0, 2, &arr);
    long long cnt = arr.size;
    for (long long j = 0; j < cnt; ++j) {
        Struct_140b2c410_v10* clipGen = (Struct_140b2c410_v10*)arr.data[j];
        char* baseName = ((char* (*)(const char*, int))crt_strrchr_a5c00)(
            (const char*)((clipGen->animationName) & ~1ull), 0x5c);
        BStr s;
        hkStringBuf_ctor_ad370((char*)&s, baseName);
        if (s.len == 1)
            hkStringBuf_assign((char*)&s, (const char*)((clipGen->animationName) & ~1ull));
        else
            hkStringBuf_lowerCase(&s);
        clipGen->bindingIndex = (short)(long long)hkCachedHashMap_getWithDefault(tab, s.p, (void*)-1);
        s.len = 0;
        if (s.cap >= 0)
            ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(s.p, (unsigned)(s.cap & 0x3fffffff));
    }
    arr.size = 0;
    if (arr.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, (unsigned)((arr.cap & 0x3fffffff) << 3));
    arr.data = 0;
    arr.cap = 0x80000000u;
    hkCachedHashMap_dtor_b55b0(tab);
}
