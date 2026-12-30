// name: RemoveFirstEqual  // src: GUESS (confidence: medium) (finds a pointer in an array, releases it, moves the tail down; sibling of RemoveFirstEqualFast FO4 PDB)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1404d20b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d20b0_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d20b0_self) == 0x18, "Struct_1404d20b0_self layout");
}
// Find *key in the qword-pointer array at self (count at +0x10), release its refcounted entry, erase it; returns found.
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct EntryRef {
    char* p;  // src: GUESS (medium) (refcounted entry pointer)
    EntryRef(char* q /* src: GUESS (medium) */) : p(q) {}
    ~EntryRef() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}

extern "C" bool sub_1404d20b0(Struct_1404d20b0_self* self /* src: GUESS (medium) */, __int64* key /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (high) (index of matching entry, or -1 if none)
    unsigned cnt = self->count;  // src: GUESS (medium) (element count)
    unsigned i = 0;  // src: GUESS (high) (scan counter)
    if (cnt) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (((__int64*)(*(char**)self))[i] != *key)
                idx = 0xFFFFFFFF;
            i++;
        } while (i < cnt);
        if (idx != 0xFFFFFFFF) {
            unsigned rem = cnt - idx - 1;  // src: GUESS (medium) (elements after the match)
            unsigned bp = (rem < 1) ? rem : 1;  // src: GUESS (low) (shift amount, capped at 1)
            {
                EntryRef e((char*)((__int64*)(*(char**)self))[idx]);  // src: GUESS (low) (scoped guard that releases the entry)
            }
            BSTArrayBase_MoveItems(&self->count, *(char**)self, idx,
                                   self->count - bp, bp, 8);
            *(int*)&self->count += -1;
        }
    }
    return idx != 0xFFFFFFFF;
}
