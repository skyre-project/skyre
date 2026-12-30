// name: BSSpinLockedCache::TakeEntryByKey  // src: GUESS (confidence: low) (spin lock at +0x10, scans list for key at +0x38, pops last array element and releases its refcount)
#include "types/NiRefObject.h"
#include "types/BSFadeNode.h"
#include <windows.h>
#include <intrin.h>
struct NiAVObject;

namespace {
// Struct_140222540_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140222540_unk00 {
    unsigned char _pad_0[0x38];
    long long fadeNode;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140222540_unk00) == 0x40, "Struct_140222540_unk00 layout");
}

namespace {
// Struct_140222540_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140222540_found {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140222540_found) == 0x18, "Struct_140222540_found layout");
}

namespace {
// Struct_140222540_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140222540_next {
    long long entry;                    // 00  src: GUESS (medium)
    Struct_140222540_next* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140222540_next) == 0x10, "Struct_140222540_next layout");
}

extern "C" void BSTArray_NiPointer_NiAVObject_Add(void* self, NiAVObject* p);  // 140222820

extern "C" long long sub_140222540(long long self /* src: GUESS (medium) */, BSFadeNode* key /* src: GUESS (medium) */) {
    Struct_140222540_next* node = (Struct_140222540_next*)self;  // list cursor // src: GUESS (medium)
    volatile long* lock = (volatile long*)(self + 0x10);  // spin lock at +0x10 (src: GUESS (low))
    while (_InterlockedCompareExchange(lock, 1, 0))  // src: GUESS (high)
        Sleep(0);
    _mm_mfence();
    Struct_140222540_found* found = 0;  // src: GUESS (medium)
    Struct_140222540_next* next;  // src: GUESS (medium)
    long long result = 0;  // src: GUESS (medium)
    for (bool isEnd = (node == nullptr); !isEnd && !found; isEnd = (next == 0)) {  // src: GUESS (medium)
        next = node->next;
        if (!next && !node->entry) {
            result = 0;
            goto done;
        }
        if (node->entry) {
            // match entry whose key lives at +0x38
            if (((Struct_140222540_unk00*)node->entry)->fadeNode == (long long)key)
                found = (Struct_140222540_found*)node->entry;
        }
        node = node->next;
    }
    result = 0;
    if (found) {
        int count = found->count;  // src: GUESS (medium)
        if (count) {
            result = ((long long*)found->entries)[(unsigned)(count - 1)];
            BSTArray_NiPointer_NiAVObject_Add((long long*)((long long)found + 0x18), (NiAVObject*)result);
            volatile long* entry = (volatile long*)((long long*)found->entries)[(unsigned)(found->count - 1)];  // src: GUESS (medium)
            // release the last element's refcount, destroy it at zero
            if (entry && _InterlockedExchangeAdd(entry + 2, -1) == 1)
                ((NiRefObject*)entry)->DeleteThis();
            --found->count;
        }
    }
done:
    if (lock) {
        *lock = 0;
        _mm_mfence();
    }
    return result;
}
