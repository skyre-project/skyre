// PatrolActorPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PatrolActorPackageData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PatrolActorPackageData.cpp.
#include "types/BSHandleRefObject.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "types/PatrolActorPackageData.h"

namespace {
// Struct_1407bcbc0_old_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bcbc0_old_2 {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407bcbc0_old_2) == 0x28, "Struct_1407bcbc0_old_2 layout");
}

namespace {
// Struct_1407bcbc0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407bcbc0_next {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407bcbc0_next) == 0x2C, "Struct_1407bcbc0_next layout");
}

namespace {
// Struct_1407bcbc0_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407bcbc0_old {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    int unk28;                          // 28
};
static_assert(sizeof(Struct_1407bcbc0_old) == 0x2C, "Struct_1407bcbc0_old layout");
}

namespace {
// Struct_1407bcda0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bcda0_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407bcda0_vt) == 0x10, "Struct_1407bcda0_vt layout");
}

namespace {
// Struct_1407bcda0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407bcda0_obj {
    unsigned char _pad_0[0x20];
    void* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x48];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extraList[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1407bcda0_obj) == 0x78, "Struct_1407bcda0_obj layout");
}
struct IAllocatorFunctor;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned BSTArray_PushBack_8fc50(char* array, unsigned* value);  // 14018fc50
extern "C" void TESObjectREFR_SetTargeted(char* self, bool on);  // 1402e4920
extern "C" char* TESObjectREFR_GetLinkedRef(char* a, __int64 aw2);  // 140302050
struct IAllocatorFunctor_1407bcbc0;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor_1407bcbc0* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
struct IAllocatorFunctor_1407bcbc0 {
    void* vftable;
    void* array;
};
namespace {
struct AllocFunctor : IAllocatorFunctor_1407bcbc0 {
    __forceinline AllocFunctor(void* arr) {
        vftable = vtbl_1417e16e8;
        array = arr;
    }
    __forceinline ~AllocFunctor() {
        vftable = vtbl_1417e1408;
    }
};

struct Arr32 {
    unsigned* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}
extern "C" char ExtraDataList_SetPatrolRefInUse(void* p, int flag);  // 14016e140

// sub_1407bcbc0  name: PatrolActorPackageData::BuildReferenceArray  // src: FO4_PDB (order: between 1407bcb10 and 1407bce20; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 489, here 468)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1407bcbc0: builds chain of form IDs into array at +0x18 and detects cycles
bool PatrolActorPackageData::BuildReferenceArray(unsigned* handle /* src: GUESS (medium) */, bool recordIndex /* src: GUESS (low) */) {
    SKD_FN(1407bcbc0);
    RefGuard guard;
    guard.p = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &guard.p);
    TESObjectREFR* cur = (TESObjectREFR*)guard.p;  // src: GUESS (confidence: medium) (read off the code: cur -> TESObjectREFR)
    bool result;
    if (cur) {
        this->circularArray = 0;
        Arr32* arr = (Arr32*)&this->references;
        arr->size = 0;
        for (;;) {
            TESObjectREFR_SetTargeted((char*)cur, true);
            unsigned tmp1;
            unsigned* val = cur->GetHandle(&tmp1);
            unsigned idx;
            {
                AllocFunctor alloc(arr);
                idx = BSTArrayBase_AddUninitialized(&arr->size, &alloc, arr->cap, 4);
            }
            arr->data[idx] = *val;

            Struct_1407bcbc0_next* next = (Struct_1407bcbc0_next*)TESObjectREFR_GetLinkedRef((char*)cur, 0);
            if ((char*)cur != (char*)next) {
                TESObjectREFR* old = cur;
                if (next)
                    _InterlockedIncrement((volatile long*)&next->refCount);
                cur = (TESObjectREFR*)next;
                guard.p = (char*)next;
                if (old) {
                    volatile long* rc = (volatile long*)(int*)&old->_refCount;
                    if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                        BSHandleRefObject* obj = (BSHandleRefObject*)&(*(unsigned char(*)[8])((Struct_1407bcbc0_old_2*)old)->handleRefObject);
                        obj->DeleteThis();
                    }
                    cur = (TESObjectREFR*)guard.p;
                }
            }
            if (!cur)
                break;

            unsigned tmp2;
            unsigned* pv = cur->GetHandle(&tmp2);
            unsigned found = 0xFFFFFFFF;
            unsigned n = arr->size;
            unsigned i = 0;
            if (!n)
                continue;
            do {
                if (found != 0xFFFFFFFF)
                    break;
                found = i;
                if (arr->data[i] != *pv)
                    found = 0xFFFFFFFF;
                ++i;
            } while (i < n);
            if (found == 0xFFFFFFFF)
                continue;

            if (recordIndex) {
                // flag set and loop index recorded at +0x30
                this->circularArray = 1;
                this->loopAroundIndex = found;
            } else {
                unsigned tmp3;
                unsigned* currentHandle = cur->GetHandle(&tmp3);
                BSTArray_PushBack_8fc50((char*)arr, currentHandle);
            }
            break;
        }
        result = arr->size != 0;
    } else {
        result = false;
    }
    return result;
}

// sub_1407bcda0  name: PatrolActorPackageData::ClearReservedPatrolRef  // src: FO4_PDB (order: between 1407bcb10 and 1407bce20; position, no other candidate close, 2 direct neighbours paired; FO4 size 117, here 119)
// sub_1407bcda0: indexed handle lookup, release sub-object, refcount drop with vtable release
int PatrolActorPackageData::ClearReservedPatrolRef() {
    SKD_FN(1407bcda0);
    try {
        unsigned idx = this->currentReference;  // src: GUESS (medium)
        char result = idx;  // src: GUESS (low)
        // bounds check against the handle count at +0x28
        if (idx < this->references.size) {
            unsigned* handle = &((unsigned*)(*(void**)&this->references))[(size_t)idx];  // src: GUESS (medium)
            char* subObj = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer(handle, &subObj);
            Struct_1407bcda0_obj* obj = (Struct_1407bcda0_obj*)subObj;  // src: GUESS (medium)
            if (obj && (&obj->extraList) != nullptr) {
                result = ExtraDataList_SetPatrolRefInUse(&obj->extraList, 0);
            }
            if (obj) {
                // drop one reference on the sub-object; release when the low bits hit zero
                volatile long* refCount = (volatile long*)&obj->refCount;  // src: GUESS (medium)
                unsigned n = (unsigned)_InterlockedExchangeAdd(refCount, -1) - 1;
                result = n;
                if ((n & 0x3ff) == 0) {
                    Struct_1407bcda0_vt* vt = (Struct_1407bcda0_vt*)obj->handleRefObject;  // src: GUESS (medium)
                    result = ((char (*)(void*))(*(const NiRefObject_vtbl**)&obj->handleRefObject)->DeleteThis)(&obj->handleRefObject);
                }
            }
        }
        return result;
    } catch (...) {
        throw;
    }
}
