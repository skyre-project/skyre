// name: EventSourceBase::RemoveKeyedSink  // src: GUESS (confidence: low) (two slot tables at self+0x118 and self+0xD8, keyed lookup then per-entry callbacks on removal)
// Two-slot record update: keyed lookup, then per-slot cleanup callbacks. Returns the flag byte at bytes[1].
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1403d8ee0_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d8ee0_it {
    unsigned char _pad_0[0x8];
    unsigned long long callback;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d8ee0_it) == 0x18, "Struct_1403d8ee0_it layout");
}

namespace {
// Struct_1403d8ee0_slotRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d8ee0_slotRec {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned long long entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d8ee0_slotRec) == 0x28, "Struct_1403d8ee0_slotRec layout");
}
// TESObjectREFR::GetHandle
// FindMatchingEntryByType
extern "C" bool BSTArray_TESTopic_BSTArrayHeapAllocator_ForEach(void* self, void* query);  // 1403dbb90
// BSTHashMap::Find
extern "C" bool BSTHashMap_Find_df8c0(void* t, void* pkey, void* pout);  // 1403df8c0

extern "C" long long sub_1403d8ee0(long long self /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */, int kind /* src: GUESS (low) */, TESObjectREFR* srcA /* src: GUESS (low) */, TESObjectREFR* srcB /* src: GUESS (low) */, long long ctx /* src: GUESS (medium) */, char flag /* src: GUESS (low) */, s64 keyTail /* src: GUESS (low) */, s64 keyHead /* src: GUESS (low) */) {
    struct Frame {
        long long callbackArg;  // src: GUESS (medium)
        int idA;  // src: GUESS (low)
        int idB;  // src: GUESS (low)
        long long key[3];  // src: GUESS (medium)
        int slotIdx;  // src: GUESS (medium)
        int kindVal;  // src: GUESS (low)
        char flagByte;  // src: GUESS (low)
        unsigned char bytes[2];  // src: GUESS (low)
    };
    Frame f;
    f.callbackArg = ctx;
    f.key[0] = keyHead;
    f.slotIdx = slot;
    f.flagByte = flag;
    f.key[2] = 0;
    *(unsigned short*)f.bytes = 0;
    f.kindVal = kind;
    f.idA = *(int*)srcA->GetHandle((unsigned*)&flag);
    f.idB = *(int*)srcB->GetHandle((unsigned*)&flag);
    f.key[1] = keyTail;
    if (f.key[0]) {
        if (f.slotIdx < 2) {
            ctx = 0;
            // Keyed lookup in the slot table; run the callback on the resolved entry.
            if (BSTHashMap_Find_df8c0((char*)(self + 0x30LL * f.slotIdx + 0x118), f.key, &ctx)) {
                if (ctx)
                    BSTArray_TESTopic_BSTArrayHeapAllocator_ForEach((char*)ctx, &f.callbackArg);
            }
            return f.bytes[1];
        }
        goto LABEL_23;
    }
    if (f.slotIdx >= 2)
        goto LABEL_23;
    {
        unsigned long long end = 0;  // src: GUESS (medium)
        unsigned long long limit = 0;  // src: GUESS (medium)
        Struct_1403d8ee0_slotRec* slotRec = (Struct_1403d8ee0_slotRec*)(self + 0x30LL * (f.slotIdx + 6));  // src: GUESS (medium)
        Struct_1403d8ee0_it* it = 0;  // src: GUESS (medium)
        unsigned long long begin = slotRec->entries;  // src: GUESS (medium)
        if (begin) {
            char found = 0;  // src: GUESS (low)
            it = (Struct_1403d8ee0_it*)begin;
            limit = begin + 0x18ULL * slotRec->capacity;
            do {
                if ((unsigned long long)it >= limit)
                    break;
                if (it->next)
                    found = 1;
                else
                    ++it;
            } while (!found);
            end = begin + 0x18ULL * slotRec->capacity;
        }
        // Run each non-empty entry's cleanup callback.
        while ((unsigned long long)it != end) {
            unsigned long long cb = it->callback;  // src: GUESS (medium)
            if (cb)
                BSTArray_TESTopic_BSTArrayHeapAllocator_ForEach((char*)cb, &f.callbackArg);
            do
                ++it;
            while ((unsigned long long)it < limit && !it->next);
        }
    }
    return f.bytes[1];
LABEL_23:
    BSTArray_TESTopic_BSTArrayHeapAllocator_ForEach((char*)(self + 8 * (3LL * (unsigned int)(f.slotIdx - 2) + 0x2F)), &f.callbackArg);
    return f.bytes[1];
}
