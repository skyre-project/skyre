// name: RemoveEntry  // src: GUESS (confidence: medium) (hashes key, finds bucket via FindIndex, frees stored value, unlinks chain node, decrements count)
// sub_140e34a70: destroy and remove hash table entry by key
#include "types/Struct_140d403b0.h"
#include "types/Struct_140e34a20.h"
#include <stddef.h>
#include <stdint.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e34a70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e34a70_self {
    unsigned char _pad_0[0x8];
    int styleType;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int styleName;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long hashValue;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e34a70_self) == 0x20, "Struct_140e34a70_self layout");
}

namespace {
// Struct_140e34a70_val: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e34a70_val {
    unsigned char _pad_0[0x48];
    unsigned char paragraphFormat[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e34a70_val) == 0x50, "Struct_140e34a70_val layout");
}

namespace {
// Struct_140e34a70_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e34a70_base {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e34a70_base) == 0x10, "Struct_140e34a70_base layout");
}

extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" long long Scaleform_String_BernsteinHashFunction(const void* str, long long len, long long seed);  // 140cfe210
extern "C" long long GFxTextStyleManager_StringIntHashMap_FindIndex(const char* self, void* a2);  // 140e34580
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" unsigned long long sub_140e34a20(void* taggedRef);
extern "C" void* Construct_34650(void* dst, void* src);  // 140e34650

extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e34a70(long long task /* src: GUESS (high) */, int newRefCount /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    char* const self_ = (char*)task;  // src: GUESS (high) task is the BSScaleformMovieLoadTask
    ((Struct_140e34a70_self*)self_)->styleType = newRefCount;
    GString_assign_fd1f0((unsigned long long*)(task + 0x10), key);

    unsigned long long rawStr = *key & ~3ULL;  // src: GUESS (medium) masked string pointer
    unsigned long long h = Scaleform_String_BernsteinHashFunction((const void*)(rawStr + 0xC), *(unsigned long long*)rawStr & 0x7FFFFFFFFFFFFFFFULL, 0x1505U);  // src: GUESS (medium) string hash
    ((Struct_140e34a70_self*)self_)->hashValue = h + (long long)(((Struct_140e34a70_self*)self_)->styleType);

    long long idx = GFxTextStyleManager_StringIntHashMap_FindIndex(self_, (void*)(task + 8));  // src: GUESS (medium) index lookup result
    unsigned long long entryPtr;  // src: GUESS (medium) bucket entry address
    if (idx < 0) {
        entryPtr = 0;
    } else {
        entryPtr = *(unsigned long long*)task + 8ULL * (5ULL * (unsigned long long)idx + 3ULL);
    }

    char** valSlot = entryPtr ? (char**)(entryPtr + 0x18) : nullptr;  // src: GUESS (medium) slot holding value pointer
    if (!valSlot)
        return;

    Struct_140d403b0* val = (Struct_140d403b0*)(*valSlot);  // src: GUESS (medium) stored entry object
    if (val) {
        GFxTextParagraphFormat_FreeTabStops(((Struct_140e34a70_val*)val)->paragraphFormat);
        GFxTextFormat_dtor(val);
        GMemoryHeap* alloc = GMemory_pGlobalHeap;  // src: GUESS (medium) allocator global
        alloc->vtbl->Free(alloc, val);
    }

    unsigned long long base = *(unsigned long long*)task;  // src: GUESS (medium) bucket array base
    if (!base)
        return;

    unsigned long long mask = ((Struct_140e34a70_base*)base)->sizeMask;  // src: GUESS (medium) bucket mask
    unsigned long long curIdx = mask & ((Struct_140e34a70_self*)self_)->hashValue;  // src: GUESS (medium) current bucket index
    Struct_140e34a20* slot = (Struct_140e34a20*)(base + 8ULL * (5ULL * curIdx + 2ULL));  // src: GUESS (medium) current node
    if (slot->nextInChain == ~1ULL || (mask & slot->hashValue) != curIdx)
        return;

    unsigned long long prevIdx = ~0ULL;  // src: GUESS (medium) previous node index in chain
    u64 bucket = curIdx;  // src: GUESS (medium) home bucket of key
    while (1) {
        if ((mask & slot->hashValue) == bucket && slot->unk08 == (((Struct_140e34a70_self*)self_)->styleType)) {
            const unsigned char* storedText = (const unsigned char*)((slot->styleName & ~3ULL) + 0xC);  // src: GUESS (low) stored key chars
            unsigned long long diff = ((*(uint64_t*)&(((Struct_140e34a70_self*)self_)->styleName) & ~3ULL) + 0xC) - (unsigned long long)storedText;  // src: GUESS (low) offset to key chars
            int cmp;  // src: GUESS (medium) string compare result
            int keyChar;  // src: GUESS (low) compared char
            do {
                unsigned char storedChar = *storedText;
                keyChar = storedText[diff];
                cmp = (int)storedChar - keyChar;
                if (cmp != 0)
                    break;
                ++storedText;
            } while (keyChar != 0);
            if (cmp == 0)
                break;
        }
        prevIdx = curIdx;
        curIdx = slot->nextInChain;
        if (curIdx == ~0ULL)
            return;
        slot = (Struct_140e34a20*)(base + 8ULL * (5ULL * curIdx + 2ULL));
    }

    unsigned long long nextIdx = slot->nextInChain;  // src: GUESS (medium) next node index
    if (bucket == curIdx) {
        if (nextIdx != ~0ULL) {
            unsigned long long nextBase = base + 0x28ULL * nextIdx;  // src: GUESS (medium) next node address
            sub_140e34a20(slot);
            Construct_34650(slot, (void*)(nextBase + 0x10));
            slot = (Struct_140e34a20*)(nextBase + 0x10);
        }
    } else {
        *(unsigned long long*)(base + 0x28ULL * prevIdx + 0x10) = nextIdx;
    }
    sub_140e34a20(slot);
    --**(unsigned long long**)task;
}
