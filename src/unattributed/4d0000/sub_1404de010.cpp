// name: NavMeshArray::NonDeletedWrapper<`anonymous namespace'::FetchNavmeshPtrIntoScrapMap>::operator()  // src: FO4_PDB (??R?$NonDeletedWrapper@UFetchNavmeshPtrIntoScrapMap@?A0x8ca002e4@@@NavMeshArray@@QEAA?AW4ForEachResult@BSContainer@@AEAV?$BSTSmartPointer@VNavMesh@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 12.2, 3.7 above the next one)
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "types/TESForm.h"
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404de010_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de010_obj {
    unsigned char _pad_0[0x28];
    unsigned char refBase[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404de010_obj) == 0x34, "Struct_1404de010_obj layout");
}

// Opaque_1404de010_subSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404de010_subSlot;

namespace {
// Struct_1404de010_ctx_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404de010_ctx::unk00; class not known)
struct Struct_1404de010_ctx_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404de010_ctx_unk00) == 0x10, "Struct_1404de010_ctx_unk00 layout");
}

namespace {
// Struct_1404de010_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de010_ctx {
    Struct_1404de010_ctx_unk00* insertTarget;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404de010_ctx) == 0x8, "Struct_1404de010_ctx layout");
}

extern "C" char BSTScatterTable_Insert_de100(clib::BSTScatterTableBody* map, unsigned* key, void** value);  // 1404de100
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

extern "C" unsigned DAT_1431ecc68;

namespace {
struct LockGuard {
    unsigned* p;
    __forceinline LockGuard(unsigned* l) : p(l) {
        BSReadWriteLock_LockForRead(p);
    }
    __forceinline ~LockGuard() {
        BSReadWriteLock_UnlockForRead(p);
    }
};

struct RefSubObj {
    void** vtbl;
    volatile long rc;
};

struct PtrGuard {
    RefSubObj* p;
    __forceinline ~PtrGuard() {
        if (_InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

typedef char (*InsertFn)(char*, unsigned*, void**, char*);
}  // namespace

// Collects loaded navmeshes: walks the container's entry array under a global lock and inserts each visible entry via sub_1404de100 (BSTScatterTable::Insert).
extern "C" void sub_1404de010(clib::BSTArray<void>* container /* src: GUESS (low) */, Struct_1404de010_ctx* ctx /* src: GUESS (low) */) {
    LockGuard lock(&NavMeshArray_ArrayAccessLock);  // src: GUESS (medium) global lock guarding the container
    unsigned int count = container->size;  // src: GUESS (high) entry count at +0x10
    if (count) {
        char** cur = (char**)container->data;  // src: GUESS (medium) first entry pointer
        char** end = cur + count;  // src: GUESS (high) one past the last entry
        for (; cur != end; ++cur) {
            Struct_1404de010_obj* obj = (Struct_1404de010_obj*)*cur;  // src: GUESS (medium) current entry object
            if (((((TESForm*)obj)->formFlags >> 5) & 1) == 0) {  // skip entries with flag bit 5 set
                RefSubObj* sub = obj ? (RefSubObj*)&obj->refBase : nullptr;  // src: GUESS (medium) embedded ref-counted sub-object
                Opaque_1404de010_subSlot* subSlot = (Opaque_1404de010_subSlot*)sub;  // src: GUESS (medium) copy of sub whose address is passed on
                if (obj) {
                    _InterlockedIncrement((volatile long*)&obj->refCount);
                }
                PtrGuard pg{sub};
                RefSubObj* callObj = (RefSubObj*)subSlot;  // src: GUESS (medium) same sub-object, typed for the virtual call
                unsigned int key = ((BSNavmesh*)callObj)->QNavmeshID();  // src: GUESS (low) key from vtable slot 1
                char dummy;  // src: GUESS (low) unused out-parameter
                ((InsertFn)BSTScatterTable_Insert_de100)((char*)&ctx->insertTarget->unk08, &key, (void**)&subSlot, &dummy);
            }
        }
    }
}
