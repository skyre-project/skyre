// Crime: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Crime.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Crime.cpp.
#include "types/Crime.h"
#include "types/PlayerCharacter.h"
#include "types/ProcessLists.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"  // global names
#include "types/Actor.h"
namespace {
// Struct_1407b6e80_Tracker_ownerObj: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1407b6e80_Tracker_ownerObj {
    unsigned char _pad_0[0x1A];
    signed char unk1A;  // 1A
    unsigned char _pad_1B[0x55];
    unsigned char unk70[0x8];  // 70
};
static_assert(sizeof(Struct_1407b6e80_Tracker_ownerObj) == 0x78, "Struct_1407b6e80_Tracker_ownerObj layout");
}
struct ProcessLists;
struct TESDataHandler;
extern "C" extern TESDataHandler* DAT_14219ded8;
extern "C" extern ProcessLists* DAT_14219e570;
extern "C" extern char* DAT_143230778;
extern "C" bool TESDataHandler_GetClearingData(void*);  // 1401c2280
extern "C" void sub_1407b8550(void*, void*);
extern "C" void Crime_ClearActorKnowList(void*);  // 1407b73d0
extern "C" bool ProcessLists_IsEnemyFactionofOtherCrime(void*, void*, void*);  // 140782550
extern "C" void TESFaction_SetPCAnEnemy(void*, int);  // 1403b4b40
extern "C" void TESFaction_RemoveResistArrestTimeStamp(void*);  // 1403b5570
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" void** ExtraDataList_GetPlayerCrimeList(void*);  // 140164df0
extern "C" extern "C" void BSSimpleList_RemoveAll_7f600(void*, void*, void*);  // 14017f600
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void Actor_SetAngryAtPlayer(void*, int);  // 1406864b0
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            // control block sits at +0x20 of the referenced object
            char* refCountBlock = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refCountBlock)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)refCountBlock)->DeleteThis();
        }
    }
};
struct Node {
    void* item;
    Node* next;
};
static __forceinline void FreeNode(Node* n) {
    BSSimpleList_RemoveAll_7f600(n, 0, 0);
    operator_delete_sized(n, 0x10);
}
// removes the node holding target from the list rooted at head
static __forceinline void Remove(Node* head, void* target /* src: GUESS (medium) */) {
    Node* headNext = head->next;  // src: GUESS (medium)
    if (!headNext && !head->item) return;
    Node* prev = head;
    Node* cur = head;
    do {
        if (cur->item == target) goto found;
        prev = cur;
        cur = cur->next;
    } while (cur);
    return;
found:
    if (cur == head) {
        if (headNext) {
            head->next = headNext->next;
            head->item = headNext->item;
            headNext->next = 0;
            FreeNode(headNext);
        } else {
            head->item = 0;
        }
    } else {
        prev->next = cur->next;
        cur->next = 0;
        FreeNode(cur);
    }
}
struct LockGuard {
    void* l;
    __forceinline LockGuard(void* x) : l(x) { BSReadWriteLock_LockForWrite(l); }
    __forceinline ~LockGuard() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
struct HeapAlloc {
    void* data;
    unsigned cap;
    __forceinline ~HeapAlloc() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrBase {
    unsigned size;
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr : HeapAlloc, ArrBase {
    __forceinline void Clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
    }
    __forceinline ~Arr() { Clear(); }
};
struct Tracker {
    void* vtbl;
    unsigned ownerHandle;
    char pad0c[0x28 - 0xc];
    Arr arr;  // +0x28
    char pad40[0x60 - 0x40];
    char* cell;  // +0x60
    char pad68[4];
    char lock[8];  // +0x6c
    __forceinline ~Tracker() {
        if (g_pTESDataHandler && !TESDataHandler_GetClearingData(g_pTESDataHandler)) {
            Tracker* self = this;
            sub_1407b8550(ProcessLists_pInstance, &self);
            Crime_ClearActorKnowList(this);
            ProcessLists_pInstance->RemoveCrime((char*)this);
            if (cell && !ProcessLists_IsEnemyFactionofOtherCrime(ProcessLists_pInstance, cell, this)) {
                TESFaction_SetPCAnEnemy(cell, 0);
                TESFaction_RemoveResistArrestTimeStamp(cell);
            }
            RefPtr ownerRef;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer(&ownerHandle, &ownerRef);
            Struct_1407b6e80_Tracker_ownerObj* ownerObj = (Struct_1407b6e80_Tracker_ownerObj*)ownerRef.p;  // src: GUESS (medium)
            if (ownerObj) {
                if (ExtraDataList_GetPlayerCrimeList(ownerObj->unk70)) Remove((Node*)ExtraDataList_GetPlayerCrimeList(ownerObj->unk70), this);
                // formType 0x3E marks an Actor owner
                char* actorOwner = ownerObj->unk1A == 0x3e ? (char*)ownerObj : 0;  // src: GUESS (medium)
                if (actorOwner) {
                    Actor_SetAngryAtPlayer(actorOwner, 0);
                    Node* ownerList = (Node*)ExtraDataList_GetPlayerCrimeList((char*)&((Actor*)actorOwner)->extraList);  // src: GUESS (medium)
                    if (ownerList) Remove(ownerList, this);
                }
            }
            // drop the player's pointer to this tracker if it still points here
            if (this == (Tracker*)((PlayerCharacter*)g_pPlayer)->resistArrestCrime) {
                ((PlayerCharacter*)g_pPlayer)->resistArrestCrime = nullptr;
                *(unsigned char*)&((PlayerCharacter*)g_pPlayer)->playerFlags.attemptedYieldInCurrentCombat &= 0xbf;
            }
            *(unsigned long long*)&ownerHandle = 0;
        }
        LockGuard guard(lock);  // src: GUESS (medium)
        arr.Clear();
    }
};
static_assert(__builtin_offsetof(Tracker, lock) == 0x6c, "layout");
}
namespace {
// Struct_1407b72f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b72f0_self {
    int liveEntryCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x24];
    void* witnessHandles;  // +28  src: GUESS (low) (field of Crime)
    unsigned char _pad_30[0x8];
    int count;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x30];
    unsigned char lock[0x4];  // 6C  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (Crime::Lock)
};
static_assert(sizeof(Struct_1407b72f0_self) == 0x70, "Struct_1407b72f0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980

// sub_1407b6e80  name: Crime::~Crime  // src: LE_MAP (??1Crime@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407b6e80 -- destructor body of a reference-attached tracker object: unless the data
//   handler is absent/busy, unregister it from the process manager DAT_14219e570
//   (sub_1407b8550 / sub_1407822b0 / sub_140782550), run its own cleanup (sub_1407b73d0), clear
//   the owning cell link (+0x60), remove it from the owner reference's extra-data list (and, for
//   an Actor owner, from the actor's list after sub_1406864b0), drop the player's pointer to it
//   (+0xb18, flag 0x40 of +0xbeb), and clear its owner handle (+8). Then, under its lock (+0x6c),
//   clear and destroy its BSTArray member (+0x28).
void Crime::Destruct_1407b6e80() {
    SKD_FN(1407b6e80);
    Tracker* self = (Tracker*)this;
    self->Tracker::~Tracker();
}

// sub_1407b72f0  name: Crime::RemoveActorKnowList  // src: FO4_PDB (order: between 1407b7180 and 1407b73d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 200, here 213)
// sub_1407b72f0 -- remove the first occurrence of *key from the int array at self+0x28 (count @+0x38) under the lock at
// self+0x6c: close the gap through sub_140ce0980(&count, data, idx, idx+1, count-idx-1, 4) (or just clear a single-element
// array), then decrement the live-entry counter self[0].
void Crime::RemoveActorKnowList(int* key /* src: GUESS (medium) */) {
    SKD_FN(1407b72f0);
    Struct_1407b72f0_self* self /* src: GUESS (high) */ = (Struct_1407b72f0_self*)this;
    LockN guard(((char*)&self->lock));  // src: GUESS (medium)
    unsigned count = self->count;  // src: GUESS (high) (array count at +0x38 per header comment)
    if (count != 0) {
        unsigned found = 0xffffffffu;  // src: GUESS (medium) (index of first match, 0xffffffff = none)
        unsigned i = 0;  // src: GUESS (high) (loop index over the array)
        do {
            if (found != 0xffffffffu) goto remove;
            unsigned candidate = i;  // src: GUESS (medium)
            if (((int*)self->witnessHandles)[i] != *key) candidate = 0xffffffffu;
            ++i;
            found = candidate;
        } while (i < count);
        if (found != 0xffffffffu) {
        remove:
            if (count == 1) {
                if (self->witnessHandles != 0) self->count = 0;
            } else {
                BSTArrayBase_MoveItems(&self->count, self->witnessHandles, found, found + 1, count - found - 1, 4);
                self->count += -1;
            }
            self->liveEntryCount += -1;
        }
    }
}
