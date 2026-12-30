// name: BSResource::EntryDB<BGSBtrDB::DBTraits>::OpenEntryStream  // src: GUESS (confidence: medium) (cached stream of the entry, else archive's by ID, else location opens it; callers then load terrain chunks)
#include "polymorphic_object.h"
#include "types/Struct_140514060.h"
#include "types/Struct_1405137e0.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1405144f0_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405144f0_outSlot {
    void* stream;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405144f0_outSlot) == 0x8, "Struct_1405144f0_outSlot layout");
}

extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* slot, void* newv, void* expected);  // 140151e20
// BSResource::EntryDB::FindById
extern "C" unsigned int BSResource_EntryDB_FindById(void* id, void* out);  // 140ec8b10

namespace {
__forceinline void rcInc(char* o) {
    volatile long* r = (volatile long*)(o + 0x10);
    long v = *r, w;
    do {
        w = v;
        v = _InterlockedCompareExchange(r, w + 0x1000, w);
    } while (v != w);
}
__forceinline void rcDec(char* rc, char* obj) {
    volatile long* r = (volatile long*)(rc + 0x10);
    long v = *r, w, nv;
    do {
        w = v;
        nv = w - 0x1000;
        v = _InterlockedCompareExchange(r, nv, w);
    } while (v != w);
    if ((nv & 0xFFFFF000) == 0)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}
}

// Swaps a refcounted slot pointer at a2+0x20 with the out-slot a5, acquiring via the callee chain.
extern "C" long long sub_1405144f0(Struct_1405137e0* ctx /* src: GUESS (low) */,
                                   Struct_140514060* owner /* src: GUESS (medium) */,
                                   long long key /* src: GUESS (low) */,
                                   char* loader /* src: GUESS (medium) */,
                                   Struct_1405144f0_outSlot* outSlot /* src: GUESS (medium) */) {
    unsigned int result = 1;  // src: GUESS (medium)
    char* cur = 0;  // src: GUESS (medium)
    char* curBuf = 0;  // src: GUESS (medium)
    char* found = 0;  // src: GUESS (medium)
    long long expected = 0;  // src: GUESS (medium)
    long long lookupOut[2];  // src: GUESS (low)
    char* first;  // src: GUESS (medium)

    first = (char*)owner->stream;
    if (first) {
        cur = first;
        rcInc(cur);
        curBuf = cur;
    }

    while (!BSTSmartPointer_CompareExchange_51e20(&owner->stream, &curBuf, &expected) || !cur) {
        if (expected) {
            Struct_1405144f0_outSlot* outSlotLocal = outSlot;  // src: GUESS (low)
            char* oldOut = (char*)outSlot->stream;  // src: GUESS (medium)
            if (expected == (long long)outSlot->stream)
                goto L50;
            rcInc((char*)expected);
            *(long long*)&outSlotLocal->stream = expected;
            if (oldOut)
                rcDec(oldOut, oldOut);
            cur = curBuf;
            result = 0;
            goto L51;
        }
        if (!found) {
            if ((unsigned char)BSResource_EntryDB_FindById(owner, &found)) {
                char* foundNew = found;  // src: GUESS (low)
                if (found != cur) {
                    char* prev = cur;  // src: GUESS (low)
                    cur = found;
                    if (found)
                        rcInc(found);
                    curBuf = foundNew;
                    if (prev) {
                        rcDec(prev, prev);
                        cur = curBuf;
                    }
                }
            } else {
                if (!loader)
                    goto L51;
                lookupOut[0] = 0;
                if (!key) {
                    result = 2;
                    goto L51;
                }
                result = (*(unsigned int (**)(void*, long long, char**, long long*, bool))(*(char**)loader + 0x18))(
                    loader, key, &found, lookupOut, false);
                if (result)
                    goto L51;
                char* foundLookup = found;  // src: GUESS (low)
                if (found != cur) {
                    char* prev = cur;  // src: GUESS (low)
                    cur = found;
                    if (found)
                        rcInc(found);
                    curBuf = foundLookup;
                    if (prev) {
                        rcDec(prev, prev);
                        cur = curBuf;
                    }
                }
            }
        }
    }

    {
        Struct_1405144f0_outSlot* outSlotAlt = outSlot;  // src: GUESS (low)
        long long oldVal = (long long)outSlot->stream;  // src: GUESS (medium)
        if ((long long)cur != (long long)outSlot->stream) {
            rcInc(cur);
            cur = curBuf;
            outSlotAlt->stream = curBuf;
            if (oldVal)
                rcDec((char*)oldVal, (char*)oldVal);
            cur = curBuf;
        }
    }
L50:
    result = 0;
L51:
    if (cur)
        rcDec(cur, curBuf);
    if (found)
        rcDec(found, found);
    if (expected)
        rcDec((char*)expected, (char*)expected);
    return result;
}
