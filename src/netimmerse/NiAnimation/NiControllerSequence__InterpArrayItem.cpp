// NiControllerSequence__InterpArrayItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiControllerSequence__InterpArrayItem.h
#include "types/NiControllerSequence__InterpArrayItem.h"
#include "types/NiBinaryStream.h"
#include "types/NiObject.h"
#include "types/NiStream.h"
#include <intrin.h>
#include "types/NiRefObject.h"
namespace {
// Struct_140f599e0_refPair: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f599e0_refPair {
    unsigned char _pad_0[0x19];
    unsigned char unk19[0x7];  // 19  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f599e0_refPair) == 0x20, "Struct_140f599e0_refPair layout");
}
extern "C" NiObject* NiStream_ResolveLinkID(NiStream*);
// Calls vfunc +0xD0 on a1[0] (no arg), then on a1[1] with a2; returns the last call's result.
namespace {
// Struct_140f59920_objects: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f59920_objects {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140f59920_objects) == 0x10, "Struct_140f59920_objects layout");
}
namespace {
// Struct_140f59970_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f59970_unk00 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f59970_unk00) == 0x68, "Struct_140f59970_unk00 layout");
}
namespace {
// Struct_140f59970_pair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f59970_pair {
    void* interpolator;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned char _pad_10[0x9];
    unsigned char priority[0x7];  // 19  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f59970_pair) == 0x20, "Struct_140f59970_pair layout");
}
namespace {
// Struct_140f59970_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f59970_sub {
    unsigned char _pad_0[0x8];
    int currentPos;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f59970_sub) == 0x20, "Struct_140f59970_sub layout");
}
namespace {
// Struct_140f59970_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f59970_target {
    Struct_140f59970_unk00* unk00;  // 00
    unsigned char _pad_8[0x298];
    void* oStr;  // 2A0  src: GUESS (low) (field of NiStream)
};
static_assert(sizeof(Struct_140f59970_target) == 0x2A8, "Struct_140f59970_target layout");
}
// Compares two records: vfunc+0xe0 equality on pointer fields at +0 and +8, then byte at +0x19.
// Opaque_140f59ab0_ptrB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f59ab0_ptrB;
// Opaque_140f59ab0_subB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f59ab0_subB;
namespace {
// Struct_140f59ab0_recB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f59ab0_recB {
    void* interpolator;                        // 00  src: GUESS (low)
    void* unk08;                        // 08
    unsigned char _pad_10[0x9];
    char priority;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140f59ab0_recB) == 0x20, "Struct_140f59ab0_recB layout");
}

// sub_140f599e0  name: NiControllerSequence::InterpArrayItem::LoadBinary  // src: FO4_PDB (order: between 140f58fb0 and 140f5a030; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 159, here 191)
int NiControllerSequence__InterpArrayItem::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f599e0);
    volatile long** refPair /* src: GUESS (low) */ = (volatile long**)this;
    // slot 0: refcounted object from the stream, swapped in with add-ref / release
    NiObject* newRef0 = NiStream_ResolveLinkID(stream);  // src: GUESS (low)
    NiRefObject* oldRef0 = (NiRefObject*)*refPair;  // src: GUESS (low)
    if ((volatile long*)oldRef0 != (volatile long*)newRef0) {
        if (newRef0)
            _InterlockedIncrement((volatile long*)(&newRef0->_refCount));
        *refPair = (volatile long*)newRef0;
        if (oldRef0 && _InterlockedExchangeAdd((volatile long*)&oldRef0->_refCount, -1) == 1)
            oldRef0->DeleteThis();
    }
    // slot 1: same pattern for the second pointer
    NiObject* newRef1 = NiStream_ResolveLinkID(stream);  // src: GUESS (low)
    NiRefObject* oldRef1 = (NiRefObject*)refPair[1];  // src: GUESS (low)
    if ((volatile long*)oldRef1 != (volatile long*)newRef1) {
        if (newRef1)
            _InterlockedIncrement((volatile long*)(&newRef1->_refCount));
        refPair[1] = (volatile long*)newRef1;
        if (oldRef1 && _InterlockedExchangeAdd((volatile long*)&oldRef1->_refCount, -1) == 1)
            oldRef1->DeleteThis();
    }
    // call the stream's binary-stream vtable slot 2 (+0x10) on iStr
    NiBinaryStream* iStr = stream->iStr;  // src: GUESS (medium)
    int count = 1;  // src: GUESS (low)
    int result = (*(int (**)(char*, char*, int, int*, int))(&iStr->_readFn))(
        (char*)iStr, (char*)((Struct_140f599e0_refPair*)refPair)->unk19, 1, &count, 1);
    *(int*)&iStr->_absoluteCurrentPos += result;
    return result;
}

// sub_140f59920  name: NiControllerSequence::InterpArrayItem::RegisterStreamables  // src: FO4_PDB (order: between 140f58fb0 and 140f5a030; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 65, here 65)
// Calls vfunc +0xD0 on a1[0] (no arg), then on a1[1] with a2; returns the last call's result.
long long NiControllerSequence__InterpArrayItem::RegisterStreamables(long long arg /* src: GUESS (low) */) {
    SKD_FN(140f59920);
    Struct_140f59920_objects* objects /* src: GUESS (medium) */ = (Struct_140f59920_objects*)this;
    long long result;  // src: GUESS (high)
    void* first = objects->unk00;  // src: GUESS (medium)
    if (first)
        result = (*(long long (**)(void*))(*(char**)first + 0xD0))(first);
    void* second = objects->unk08;  // src: GUESS (medium)
    if (second)
        return (*(long long (**)(void*, long long))(*(char**)second + 0xD0))(second, arg);
    return result;
}

// sub_140f59970  name: NiControllerSequence::InterpArrayItem::SaveBinary  // src: FO4_PDB (order: between 140f58fb0 and 140f5a030; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 82, here 99)
// sub_140f59970: dispatch two vfunc calls on a2, then call obj+0x18 fn ptr and accumulate its result into obj+8.
int NiControllerSequence__InterpArrayItem::SaveBinary(void* target__p) {
    SKD_FN(140f59970);
    Struct_140f59970_pair* pair /* src: GUESS (low) */ = (Struct_140f59970_pair*)this;
    Struct_140f59970_target* target /* src: GUESS (low) */ = (Struct_140f59970_target*)target__p;
    ((NiStream*)target)->SaveLinkID((NiObject*)pair->interpolator);
    ((NiStream*)target)->SaveLinkID((NiObject*)pair->unk08);
    Struct_140f59970_sub* sub = (Struct_140f59970_sub*)target->oStr;  // src: GUESS (low) -- sub-object at +0x2a0, owner of the +0x18 callback
    int one = 1;  // src: GUESS (medium) -- passed by pointer as a single-element count
    int result = (((int (*)(void*, void*, int, int*, int))sub->writeFn))(sub, &pair->priority, 1, &one, 1);  // src: GUESS (medium)
    sub->currentPos += result;  // accumulate callback result into sub->+8
    return result;
}

// sub_140f59ab0  name: NiControllerSequence::InterpArrayItem::IsEqual  // src: FO4_PDB (order: between 140f58fb0 and 140f5a030; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 149, here 123)
// Compares two records: vfunc+0xe0 equality on pointer fields at +0 and +8, then byte at +0x19.
bool NiControllerSequence__InterpArrayItem::IsEqual(void* recordB__p) {
    SKD_FN(140f59ab0);
    Struct_140f59ab0_recB* recordA /* src: GUESS (low) */ = (Struct_140f59ab0_recB*)this;
    Struct_140f59ab0_recB* recordB /* src: GUESS (low) */ = (Struct_140f59ab0_recB*)recordB__p;
    Struct_140f59ab0_recB* recA = recordA;  // src: GUESS (medium)
    Struct_140f59ab0_recB* recB = recordB;  // src: GUESS (medium)
    void* ptrA = recA->interpolator;  // src: GUESS (medium)
    Opaque_140f59ab0_ptrB* ptrB = (Opaque_140f59ab0_ptrB*)recB->interpolator;  // src: GUESS (medium)
    // vfunc at +0xE0 (slot 0x1C) is an equality test on the sub-object.
    if (ptrA) {
        if (!ptrB || !(*(unsigned char (**)(void*, void*))(*(char**)ptrA + 0xE0))(ptrA, ptrB))
            return false;
    } else if (ptrB) {
        return false;
    }
    void* subA = recA->unk08;  // src: GUESS (medium)
    Opaque_140f59ab0_subB* subB = (Opaque_140f59ab0_subB*)recB->unk08;  // src: GUESS (medium)
    if (!subA) {
        if (!subB)
            return recA->priority == recB->priority;
        return false;
    }
    if (!subB || !(*(unsigned char (**)(void*, void*))(*(char**)subA + 0xE0))(subA, subB))
        return false;
    return recA->priority == recB->priority;
}
