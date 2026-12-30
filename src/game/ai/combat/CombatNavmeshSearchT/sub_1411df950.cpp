// name: BSNavmesh::GetMatchingTri  // src: FO4_PDB (?GetMatchingTri@BSNavmesh@@QEAA_NGHAEAV?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@AEAG@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include <intrin.h>
#include "types/CombatNavmeshSearchT.h"

namespace {
// Struct_1411df950_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411df950_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411df950_oldObj) == 0x10, "Struct_1411df950_oldObj layout");
}

namespace {
// Struct_1411df950_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411df950_outPtr {
    void* navmesh;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411df950_outPtr) == 0x8, "Struct_1411df950_outPtr layout");
}
// Calls sub_1411dfa20, then swaps a refcounted pointer into *a4 with add-ref/release bookkeeping.
extern "C" bool BSNavmesh_GetMatchingTri_dfa20(void* self, unsigned short tableIndex, int slot, void* out, void* outValue);  // 1411dfa20

extern "C" unsigned char sub_1411df950(BSNavmesh* self /* src: GUESS (medium) */, int slot /* src: GUESS (low) */, int count /* src: GUESS (low) */, Struct_1411df950_outPtr* outPtr /* src: GUESS (medium) */, long long context /* src: GUESS (low) */) {
    BSNavmesh* result = 0;  // src: GUESS (medium) out-param of sub_1411dfa20
    unsigned char ok = BSNavmesh_GetMatchingTri_dfa20(self, slot, count, &result, (void*)context);  // src: GUESS (medium) success flag
    if (!ok)
        return 0;
    BSNavmesh* newObj = result;  // src: GUESS (medium) refcounted object returned by the call
    if (result)
        _InterlockedIncrement((volatile long*)&result->_refCount);  // refcount at +8
    void* oldObj = outPtr->navmesh;  // src: GUESS (medium) object previously held in *outPtr
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);  // refcount at +8
        outPtr->navmesh = result;
        if (oldObj) {
            if (_InterlockedExchangeAdd((volatile long*)((Struct_1411df950_oldObj*)oldObj)->refCount, -1) == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);  // last ref: vtbl slot 0 (destroy)
        }
        newObj = result;
    }
    if (newObj) {
        if (_InterlockedExchangeAdd((volatile long*)&newObj->_refCount, -1) == 1)
            ((PolymorphicObject*)result)->DeletingDtor(1);  // last ref: vtbl slot 0 (destroy)
    }
    return ok;  // src: GUESS (low)
}
