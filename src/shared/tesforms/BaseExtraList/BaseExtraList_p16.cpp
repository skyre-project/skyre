// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BaseExtraList.cpp.
#include "types/BaseExtraList.h"
#include "types/ExtraLinkedRef.h"
#include "types/ExtraInteraction.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1401678f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401678f0_this {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401678f0_this) == 0x20, "Struct_1401678f0_this layout");
}

namespace {
// Struct_1401678f0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401678f0_record {
    int capacityBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401678f0_record) == 0x20, "Struct_1401678f0_record layout");
}
struct BSExtraData;
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec /* src: GUESS (medium) */);  // 140ce2900
extern "C" void BSReadWriteLock_LockForWrite(void* lock /* src: GUESS (medium) */);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock /* src: GUESS (medium) */);  // 140ce3520
// BSReadWriteLock::UnlockForWrite
namespace {
struct LockRel {
    char* lock;  // src: GUESS (medium)
    __forceinline ~LockRel() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};
}
extern "C" void RefrInteraction_Revert(void* a);  // 14078c880
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
    unsigned pad0C;
    unsigned field10;
    unsigned handle;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr(RefObj* r) : p(r) {
        if (r) {
            _InterlockedIncrement(&r->refCount);
        }
    }
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((void (*)(RefObj*, unsigned))(*p->vtbl))(p, 1);
            }
        }
    }
};
}

// sub_1401678f0  name: BaseExtraList::ClearExtraByTypeLocked  // src: GUESS (confidence: medium) (locks self+0x18, finds type 0x50 extra, releases its record, removes it via RemoveExtraByType, unloc)
// Lock-guarded record release: acquire this+0x18, find/clear 0x50 record, release, unlock.
void BaseExtraList::ClearExtraByTypeLocked() {
    SKD_FN(1401678f0);
    char* lock = (char*)((Struct_1401678f0_this*)this)->lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite(lock);
    LockRel guard;  // src: GUESS (low)
    guard.lock = lock;
    ExtraLinkedRef* found = (ExtraLinkedRef*)this->GetExtraByType(0x50);  // src: GUESS (medium)
    if (found) {
        Struct_1401678f0_record* record = (Struct_1401678f0_record*)&found->linkedRefs;  // src: GUESS (medium)
        unsigned long long target = (unsigned long long)&record->entries;  // src: GUESS (low)
        if (record->capacityBits >= 0)
            target = record->entries;
        if (target) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(record);
            record->entryCount = 0;
        }
        this->RemoveExtraByType(0x50);
    }
}

// sub_140173b00  name: ExtraDataList::AddInteraction  // src: FO4_PDB (?AddInteraction@ExtraDataList@@QEAAXAEBV?$BSTSmartPointer@VRefrInteraction@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 3.6 above the next one)
// sub_140173b00: checks extra 0xA9's refcounted target against a2's handle and notifies it via sub_14078c880.
void BaseExtraList::sub_140173b00(TESObjectREFR* actor /* src: GUESS (medium) */) {
    SKD_FN(140173b00);
    ExtraInteraction* extraData = (ExtraInteraction*)this->GetExtraByType(0xA9);  // src: GUESS (medium) extra type 0xA9
    if (actor && extraData) {
        RefObj* target = (RefObj*)extraData->interaction;  // src: GUESS (medium) refcounted handle at extra+0x10
        SmartPtr sp(target);  // keeps target alive across the call
        target = sp.p;
        if (target) {
            unsigned expectedHandle = target->handle;  // src: GUESS (medium)
            unsigned actorHandle;  // src: GUESS (medium) out-param of sub_140687400
            if (*((Actor*)actor)->GetActorHandle(&actorHandle) == expectedHandle) {
                RefrInteraction_Revert(target);
            }
        }
    }
}
