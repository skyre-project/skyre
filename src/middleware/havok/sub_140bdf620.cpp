// name: BShkbUtils_FindNodesByNames  // src: GUESS (confidence: medium) (sizes the output array and looks up the scene node under the root for each bone name)
// sub_140bdf620: resizes output array of 16-byte entries and populates it via map lookups from string table
#include "types/BSFadeNode.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"

extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void sub_140be4510(void* arr, unsigned start, unsigned count);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" bool BSFlattenedBoneTree_GetBoneByName(void* a1, void* key, long long* out);  // 140ef4930

extern "C" char* DAT_14326fba8;

namespace {
struct FixedStrTemp {
    char* data;
    __forceinline FixedStrTemp(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStrTemp() {
        BSFixedString_Release(&data);
    }
};

struct Elem16 {
    void* ptr;
    uint32_t val;
    uint32_t pad;
};

struct OutArr {
    Elem16* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
};

struct SrcObj {
    char pad[0x28];
    uintptr_t* entries;
    uint32_t count;
};
}

extern "C" void sub_140bdf620(SrcObj* source /* src: GUESS (medium) */, BSFadeNode* boneTree /* src: GUESS (medium) */, OutArr* dest /* src: GUESS (medium) */) {
    uint32_t count = source->count;
    if (count) {
        uint32_t curSize = dest->size;
        if (count != curSize) {
            uint32_t cap = dest->cap;
            if (count > cap) {
                bool ok;
                if (cap)
                    ok = BSTArrayHeapAllocator_Reallocate((void**)dest, count, curSize, 0, 0, 0x10);
                else
                    ok = BSTArrayHeapAllocator_Allocate((void**)dest, count, 0x10);
                if (!ok)
                    goto after_resize;
                sub_140be4510(dest, dest->size, count - dest->size);
                dest->size = count;
            } else {
                if (count >= curSize) {
                    uint32_t diff = count - curSize;
                    Elem16* p = dest->data + curSize;
                    if (diff) {
                        uint64_t n = diff;
                        do {
                            p->ptr = nullptr;
                            p->val = 0xFFFFFFFF;
                            ++p;
                            --n;
                        } while (n);
                    }
                }
                dest->size = count;
            }
        } else {
            dest->size = count;
        }
    } else {
        dest->size = count;
    }

after_resize:
    uint32_t i = 0;
    if (count) {
        size_t offset = 0;
        do {
            __declspec(align(16)) long long item[2];
            item[0] = 0;
            *(uint32_t*)&item[1] = 0xFFFFFFFF;
            {
                const char* s = (const char*)(source->entries[(int)i * 2] & ~1ULL);
                FixedStrTemp tmp(s);
                BSFlattenedBoneTree_GetBoneByName(boneTree, &tmp.data, item);
            }
            _mm_storeu_ps((float*)((char*)dest->data + offset), _mm_loadu_ps((const float*)item));
            if (!item[0]) {
                const char* g = g_strX;
                const char* s = (const char*)(source->entries[(int)i * 2] & ~1ULL);
                size_t len = (uint32_t)BSFixedString_length(&g_strX);
                _strnicmp(s, g, len);
            }
            ++i;
            offset += 0x10;
        } while (i < count);
    }
}
