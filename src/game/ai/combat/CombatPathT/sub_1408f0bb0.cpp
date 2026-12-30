// name: CombatPathT::AssignResolvedRef  // src: GUESS (confidence: low) (swaps a refcounted pointer in slot using a virtual getter at +0x68 on a temp, called from CombatPath)
// sub_1408f0bb0: refcounted pointer swap from a virtual getter, with a Guard temp (EH frame)
#include "polymorphic_object.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
struct PathingStreamLoadGame;

namespace {
// Struct_1408f0bb0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0bb0_newObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408f0bb0_newObj) == 0x10, "Struct_1408f0bb0_newObj layout");
}

namespace {
// Struct_1408f0bb0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0bb0_oldObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408f0bb0_oldObj) == 0x10, "Struct_1408f0bb0_oldObj layout");
}

namespace {
// Struct_1408f0bb0_tempObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0bb0_tempObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408f0bb0_tempObj) == 0x10, "Struct_1408f0bb0_tempObj layout");
}

extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* dst /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void* obj /* src: GUESS (medium) */);  // 1407abb00

namespace {
struct Guard {
    void* d[4];
    Guard(char* src /* src: GUESS (medium) */) { PathingStreamLoadGame_ctor((PathingStreamLoadGame*)d, src); }
    ~Guard() { PathingStreamLoadGame_dtor(d); }
};
}

extern "C" void sub_1408f0bb0(s64* slot /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (medium) */) {
    Guard g((char*)source);  // src: GUESS (low) scope guard that owns the source ref for the call
    long long getterOut = 0;  // src: GUESS (medium) out-param of virtual getter
    (*(void (**)(void*, long long*))(*(char**)g.d + 0x68))(g.d, &getterOut);
    Struct_1408f0bb0_newObj* newObj = (Struct_1408f0bb0_newObj*)getterOut;  // src: GUESS (medium)
    if (newObj)
        _InterlockedIncrement((volatile long*)&newObj->refCount);
    Struct_1408f0bb0_oldObj* oldObj = (Struct_1408f0bb0_oldObj*)(*slot);  // src: GUESS (medium)
    if ((char*)newObj != (char*)oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        *slot = (long long)newObj;
        // release the previous holder; the destructor is virtual slot 0
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    // drop the extra reference taken above
    if (newObj && _InterlockedExchangeAdd((volatile long*)&newObj->refCount, -1) == 1)
        ((PolymorphicObject*)newObj)->DeletingDtor(1);
    Struct_1408f0bb0_tempObj* tempObj = (Struct_1408f0bb0_tempObj*)getterOut;  // src: GUESS (medium)
    if (tempObj && _InterlockedExchangeAdd((volatile long*)&tempObj->refCount, -1) == 1)
        ((PolymorphicObject*)tempObj)->DeletingDtor(1);
}
