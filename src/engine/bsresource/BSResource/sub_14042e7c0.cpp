// name: BSResource::OpenResourceFile  // src: GUESS (confidence: low) (acquires refcounted holder+0x20 object, calls the FaceGen Open callee, then releases; exact owner un)
// sub_14042e7c0: refcounted acquire/call/release wrapper around sub_140427a20 with a fast path when a5 == 0x10000000.
#include "types/BSResource__Stream.h"
#include "polymorphic_object.h"
#include "types/Struct_14042d8f0.h"
#include "types/Struct_14042cd50.h"
#include "types/Struct_140428120.h"
#include <intrin.h>

namespace {
// Struct_14042e7c0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042e7c0_cur {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14042e7c0_cur) == 0x18, "Struct_14042e7c0_cur layout");
}

extern "C" unsigned int BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_OpenEntryStream(void* a1, void* key, const char* createArg, void* factory, void* out);  // 14042e280
extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* slot, void* newv, void* expected);  // 140151e20
extern "C" void BSFaceGenDB_TRI_DBTraits_Create(void* a1, const char* name, void* a3, void* out);  // 140427a20
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" unsigned int sub_14042e7c0(Struct_14042cd50* self /* src: GUESS (low) */, Struct_14042d8f0* holder /* src: GUESS (low) */, void* nameIn /* src: GUESS (low) */, Struct_140428120* extra /* src: GUESS (low) */, int flags /* src: GUESS (medium) */) {
    BSResource__Stream* acquired = 0;  // src: GUESS (medium)
    Struct_14042e7c0_cur* slotObj = 0;  // src: GUESS (medium)
    unsigned long long nameBuf[3];  // src: GUESS (medium)
    const char* name = (char*)nameIn;  // src: GUESS (medium)
    unsigned int status = 1;  // src: GUESS (medium)
    Struct_14042e7c0_cur* cur;  // src: GUESS (medium)
    long expect;  // src: GUESS (low)
    long prev;  // src: GUESS (low)
    long seen;  // src: GUESS (low)
    long nextVal;  // src: GUESS (low)
    long dec;  // src: GUESS (low)
    long last;  // src: GUESS (low)
    long lastNext;  // src: GUESS (low)
    long lastDec;  // src: GUESS (low)

    acquired = 0;
    if (flags == 0x10000000) {
        // Fast path: resolve the entry directly without taking the holder refcount.
        status = BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_OpenEntryStream(self, holder, (const char*)nameIn, self->unk160, (void**)&acquired);  // src: GUESS (low)
    } else {
        // Take a reference on the holder's object (+0x10 refcount, 0x1000 per ref) before acquiring the slot.
        cur = (Struct_14042e7c0_cur*)holder->stream;
        slotObj = cur;
        if (cur) {
            expect = cur->refCount;
            do {
                prev = expect;
                expect = _InterlockedCompareExchange((volatile long*)&cur->refCount, expect + 0x1000, expect);
            } while (expect != prev);
            cur = slotObj;
        }
        BSTSmartPointer_CompareExchange_51e20(&holder->stream, &slotObj, &acquired);
        if (cur) {
            // Drop the reference taken above; virtual slot 0 frees the object when the count reaches zero.
            seen = cur->refCount;
            do {
                nextVal = seen;
                dec = seen - 0x1000;
                seen = _InterlockedCompareExchange((volatile long*)&cur->refCount, seen - 0x1000, seen);
            } while (seen != nextVal);
            if ((dec & 0xFFFFF000) == 0)
                ((PolymorphicObject*)slotObj)->DeletingDtor(1);
        }
    }

    Struct_14042e7c0_cur* lastObj = (Struct_14042e7c0_cur*)acquired;  // src: GUESS (low)
    if (acquired) {
        nameBuf[0] = 0;
        if (!name &&
            acquired->DoGetName(nameBuf)) {
            name = (char*)nameBuf[0];
        }
        BSFaceGenDB_TRI_DBTraits_Create(&acquired, name, extra, &holder->unk28);
        status = 0;
        BSFixedString_Release(nameBuf);
        lastObj = (Struct_14042e7c0_cur*)acquired;
    }
    if (lastObj) {
        // Release the acquired object with the same decrement-and-maybe-free pattern.
        last = lastObj->refCount;
        do {
            lastNext = last;
            lastDec = last - 0x1000;
            last = _InterlockedCompareExchange((volatile long*)&lastObj->refCount, lastDec, last);
        } while (last != lastNext);
        if ((lastDec & 0xFFFFF000) == 0)
            ((PolymorphicObject*)lastObj)->DeletingDtor(1);
    }
    return status;  // src: GUESS (low)
}
