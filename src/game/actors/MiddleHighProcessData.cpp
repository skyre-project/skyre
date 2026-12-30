// MiddleHighProcessData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MiddleHighProcessData.h
#include "polymorphic_object.h"
#include "types/HitData.h"
#include "types/NiRefObject.h"
#include "types/Struct_1405bc790.h"
#include "types/bhkCharacterController.h"
#include "types/MiddleHighProcessData.h"
#include "types/hkpWorldObject.h"
#include <intrin.h>
#include "types/BSFadeNode.h"
#include "types/ActiveEffect.h"
#include "skd_ints.h"
#include <stdint.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include <float.h>
#include <string.h>
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407338f0_tab: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407338f0_tab {
    unsigned char _pad_0[0x18];
    int useCount;                          // 18  src: GUESS (low)
};
}

namespace {
// Struct_1407338f0_mgr_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1407338f0_mgr_b {
    unsigned char _pad_0[0x1F8];
    unsigned char queueLock[0x10];         // 1F8  src: GUESS (medium)
    char** queueTail;                      // 208  src: GUESS (medium)
};
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void TaskQueueInterface_QueueDeleteActiveEffect(void* disp, ActiveEffect* obj);  // 140668f70
extern "C" void* sub_1405be9a0(void* self, unsigned flags);
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" unsigned long long hkpWorldObject_GetProperty_668a0(int key, hkpWorldObject* obj);  // 1410668a0
extern "C" void BSTEventSource_UnregisterSink_c3be0(char* self, unsigned long long item);  // 1406c3be0
extern "C" void bhkCharacterController_SetNiObject(bhkCharacterController* self, BSFadeNode* arg);  // 141064ae0
extern "C" void ActorPackage_NullOut(char* self);  // 1406e0300
extern "C" void BSSimpleList_Clear_7f6b0(void* list, void* cb, void* arg);  // 14017f6b0
extern "C" void ReleaseRefCountedBuffer(void* self);  // 140222700
extern "C" void HitData_ctor_ef9e0(void* self);  // 1407ef9e0
extern "C" void MiddleHighUtil_ClearPerks(MiddleHighProcessData* self);  // 140733f00
extern "C" void MiddleHighUtil_ClearAnimationSets(MiddleHighProcessData* self);  // 1407338f0
extern "C" void ReturnObjectArrayToPool(char* self, char flag);  // 1406bd610
extern "C" void BSTArray_Destroy_34e10(char* t);  // 140734e10
extern "C" void LinkedList_ClearNodes(void* self);  // 14017b860
extern "C" void sub_1406e01d0(char* t);
extern "C" void sub_140735010(char* self);
extern "C" char* DAT_143242650;
namespace {
// Struct_1407338f0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407338f0_o {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407338f0_o) == 0x10, "Struct_1407338f0_o layout");
}
namespace {
// Struct_1407338f0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407338f0_mgr {
    unsigned char _pad_0[0x228];
    unsigned int queueSelector;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_1407338f0_mgr) == 0x22C, "Struct_1407338f0_mgr layout");
}
namespace {
// Struct_1407338f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407338f0_obj {
    unsigned char _pad_0[0xC];
    int refState;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char queueNext[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407338f0_obj) == 0x20, "Struct_1407338f0_obj layout");
}
namespace {
// Struct_1407338f0_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407338f0_ent {
    unsigned char _pad_0[0x8];
    void* list;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1407338f0_ent) == 0x20, "Struct_1407338f0_ent layout");
}
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void Sleep(unsigned long ms);
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* base, void* functor, unsigned int n, unsigned int elemSize);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void sub_140be79c0(char* self, char* arr);
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char vtbl_1417efb40[];
extern "C" char* DAT_1431e0b30;
extern "C" char* DAT_1432045f0;
namespace {
// stack layout: scrap array {?, data, size} at -0x28, array base at -0x10
struct Frame {
    long long a0;
    char* data;
    unsigned size;
    unsigned pad;
    unsigned base[4];
};
// scrap allocator functor: {vtable, array}
struct Functor {
    void* vtbl;
    void* arr;
};
}
namespace {
// Struct_140733e40_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140733e40_cur {
    unsigned char _pad_0[0x8];
    void* refB;                        // 08  src: GUESS (low)
    void* refA;                        // 10  src: GUESS (low)
    void* next;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140733e40_cur) == 0x20, "Struct_140733e40_cur layout");
}
namespace {
// Struct_140733f00_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140733f00_entry {
    long long entries;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140733f00_entry) == 0x18, "Struct_140733f00_entry layout");
}
extern "C" void BSTArray_dtor_34db0(void*);  // 140734db0
extern "C" void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void*);  // 1415a7e5c

namespace middle_high_end {

__forceinline bool IsLastUse(void* object) { return object && _InterlockedExchangeAdd((volatile long*)object + 2, -1) == 1; }
__forceinline void Release(void* object) {
    if (IsLastUse(object))
        ((PolymorphicObject*)object)->DeletingDtor(1);
}
__forceinline void ReleaseNi(void* object) {
    if (IsLastUse(object))
        ((NiRefObject*)object)->DeleteThis();
}
__forceinline void Reset(BSLightingShaderProperty*& pointer) {
    BSLightingShaderProperty* const old = pointer;
    pointer = nullptr;
    ReleaseNi(old);
}
__forceinline void Reset(bhkCharacterController*& pointer) {
    bhkCharacterController* const old = pointer;
    pointer = nullptr;
    ReleaseNi(old);
}
__forceinline void Reset(QueuedFile*& pointer) {
    QueuedFile* const old = pointer;
    pointer = nullptr;
    Release(old);
}

__forceinline void Delete(InventoryEntryData* entry) {
    if (!entry)
        return;
    InventoryEntryData_dtor(entry);
    operator_delete_sized(entry, 0x18);
}

template <class T>
__forceinline void FreeItems(clib::BSTArray<T>& array) {
    if (array.data) {
        BSTArrayHeapAllocator_Deallocate(&array);
        array.size = 0;
    }
}
template <class T>
__forceinline void Destruct(clib::BSTArray<T>& array) {
    BSTArrayBase_dtor_e0ca0(&array.size);
    BSTArrayHeapAllocator_dtor(&array);
}

struct ListNode {                       // of a BSSimpleList; the first one is the list
    void* item;
    ListNode* next;
};
// Deletes all nodes behind the first one; `clear` empties a node.
template <class Function>
__forceinline void DeleteBehind(ListNode& first, Function clear) {
    for (ListNode* node = first.next; node;) {
        ListNode* const next = node->next;
        node->next = nullptr;
        if (first.next)
            clear(first.next);
        first.next = next;
        node = next;
    }
    first.item = nullptr;
}
template <class Function>
__forceinline void ClearList(clib::BSSimpleList<TESObjectREFR*>& list, Function clear) {
    DeleteBehind((ListNode&)list, [clear](ListNode* node) {
        clear(node);
        operator_delete_sized(node, sizeof(ListNode));
    });
}

// The effects may be in use at the moment: a task deletes them later.
__forceinline void DeleteEffects(MiddleHighProcessData* process) {
    ListNode*& effects = (ListNode*&)process->activeEffects;
    if (!effects)
        return;
    while (effects && effects->item) {
        ActiveEffect* const effect = (ActiveEffect*)effects->item;
        if (ListNode* const next = effects->next) {
            effects->next = next->next;
            effects->item = next->item;
            next->next = nullptr;
            next->item = nullptr;
            operator_delete_sized(next, sizeof(ListNode));
        } else {
            effects->item = nullptr;
        }
        TaskQueueInterface_QueueDeleteActiveEffect(TaskQueueInterface_pInstance, effect);
    }
    if (ListNode* const list = effects) {
        DeleteBehind(*list, [](ListNode* node) { sub_1405be9a0(node, 1); });
        operator_delete_sized(list, sizeof(ListNode));
    }
}

__forceinline void LeaveWorld(MiddleHighProcessData* process) {
    const int kActorProperty = 1000;    // src: GUESS (medium)
    if (process->charController) {
        const unsigned long long owner = hkpWorldObject_GetProperty_668a0(kActorProperty, process->charController->GetBodyImpl());
        const int kSink = 0xD8;         // of the events of the character's body; src: GUESS (medium)
        if (owner)
            BSTEventSource_UnregisterSink_c3be0((char*)&process->charController->sinks, owner + kSink);
        bhkCharacterController_SetNiObject(process->charController, nullptr);
    }
    Reset(process->charController);
}

struct HiddenLimb {                     // MiddleHighProcessData::DeferredHideLimb; src: COMMONLIB (the names)
    float dismemberTimer;
    unsigned int limbIndex;
    NiNode* dismemberedLimbRoot;
    NiNode* replacementLimb;
    HiddenLimb* next;
    bool isExplosion;
};
__forceinline void DeleteHiddenLimbs(MiddleHighProcessData* process) {
    for (HiddenLimb* limb = (HiddenLimb*)process->headDeferredHideLimb; limb;) {
        HiddenLimb* const next = limb->next;
        ReleaseNi(limb->replacementLimb);
        ReleaseNi(limb->dismemberedLimbRoot);
        operator_delete_sized(limb, sizeof(HiddenLimb));
        limb = next;
    }
}

}  // namespace middle_high_end
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" clib::NiPoint3 DAT_14331c458;
extern "C" unsigned int DAT_14219e55c;
extern "C" char vtbl_1417e16e8[];
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
struct ActorPackage;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* sub_1406e01a0(void* self);
// 1406e0300
namespace middle_high {

const clib::NiPoint3& kOrigin = NiPoint3_ZERO;
const unsigned int& kNoHandle = BSUntypedPointerHandle_16_10_hNull;

// All members from the first to the last one
template <class First, class Last>
__forceinline void Clear(First& first, Last& last) { memset(&first, 0, (char*)(&last + 1) - (char*)&first); }

template <class T_140732de0>
__forceinline void Construct(clib::BSTArray<T_140732de0>& array) {
    BSTArrayHeapAllocator_ctor((char*)&array);
    ((char* (*)(void* a))BSTArrayBase_ctor)((char*)&array.size);
}

__forceinline void Construct(clib::BSTEventSource& source) {
    Construct(source.sinks);
    Construct(source.pendingRegisters);
    Construct(source.pendingUnregisters);
    Clear(source.lock, source.lock);
    source.notifying = false;
}

__forceinline clib::BSSimpleList<ActiveEffect*>* NewEffectList() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    typedef clib::BSSimpleList<ActiveEffect*> List;
    List* const list = (List*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(List), 0, false);
    if (list) {
        list->item = nullptr;
        list->next = nullptr;
    }
    return list;
}

struct SubGraphs {                      // SubGraphIdleRootData; src: FO4_PDB (the name)
    void* root;
    clib::BSTArray<void*> graphs;
};

__forceinline void ConstructSubGraphs(clib::BSTArray<void*>& array) {
    const unsigned int kNumRoots = 5;
    Construct(array);
    array.size = 0;
    struct { const void* vtbl; void* array; } reserving = {vtbl_1417e16e8, &array};
    if (!BSTArrayBase_InitialReserve(&array.size, (void***)&reserving, kNumRoots, sizeof(SubGraphs)))
        return;
    for (unsigned int i = 0; i < kNumRoots; ++i)
        Construct(((SubGraphs*)array.data)[i].graphs);
    array.size = kNumRoots;
}

}
#define EHCALL(x) try { x; } catch (...) { throw; }

// sub_140733340  name: MiddleHighProcessData::~MiddleHighProcessData  // src: LE_MAP (??1MiddleHighProcessData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// The part of an actor's process that only actors nearby have. First everything that has to be told that the actor is gone, then the members.
// locals: src: GUESS (confidence: high) (named from their use)
void MiddleHighProcessData::Destruct() {
    SKD_FN(140733340);
    using namespace middle_high_end;
    FreeItems(this->commandedActors);
    DeleteEffects(this);
    Delete(this->rightHand);
    Delete(this->bothHands);
    Delete(this->leftHand);
    this->weaponBone = nullptr;
    this->rightHand = nullptr;
    this->bothHands = nullptr;
    this->leftHand = nullptr;
    LeaveWorld(this);
    if (this->runOncePackage.package) ActorPackage_NullOut((char*)&this->runOncePackage);
    FreeItems(this->deadDetectList);
    Reset(this->lightingProperty);
    ClearList(this->refListChairBed, [](void* node) { BSSimpleList_Clear_7f6b0(node, nullptr, nullptr); });
    Reset(this->bodyPartPreload);
    if (void* const buffer = this->projectileClones) {
        this->projectileClones = nullptr;
        ReleaseRefCountedBuffer(buffer);
    }
    DeleteHiddenLimbs(this);
    if (this->lastHitData) {
        HitData_ctor_ef9e0(this->lastHitData);
        operator_delete_sized(this->lastHitData, sizeof(HitData));
    }
    this->faceNodeSkinned = nullptr;
    MiddleHighUtil_ClearAnimationSets(this);
    MiddleHighUtil_ClearPerks(this);

    if (this->projectileClones) ReleaseRefCountedBuffer(this->projectileClones);
    Release(this->bodyPartPreload);
    Release(this->penetrationDetectUtil);
    ReleaseNi(this->charController);
    Release(this->instantInteractionCallback);
    Release(this->weaponAnimationCallback);
    ReturnObjectArrayToPool((char*)&this->subGraphIdleManagerRootA, true);
    middle_high_end::Destruct(this->subGraphIdleManagerRootA);
    BSTArray_Destroy_34e10((char*)&this->subGraphHandles);
    Release(this->animationGraphManager);
    ReleaseNi(this->lightingProperty);
    FreeItems(this->commandedActors);
    middle_high_end::Destruct(this->commandedActors);
    Release(this->animResponse);
    ClearList(this->refListChairBed, [](void* node) { LinkedList_ClearNodes(node); });
    FreeItems(this->deadDetectList);
    middle_high_end::Destruct(this->deadDetectList);
    sub_1406e01d0((char*)&this->runOncePackage);
    sub_140735010((char*)this);
}

// sub_1407338f0  name: MiddleHighUtil::ClearAnimationSets  // src: GUESS (confidence: medium) (hands all subGraphHandles to the animation file manager, frees each entry's files, resets the left-hand equip types)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1407338f0: under the object's spin lock (+0x1e8), drain the 0x20-byte-stride entry table at +0x1b8
// (count +0x1c8): collect entries into a scrap array and hand it to DAT_1431e0b30, then drop each entry's
// intrusive refs (queueing zero-ref objects on the deferred-delete queue), reset state, unlock.
void MiddleHighProcessData::ClearAnimationSets() {
    SKD_FN(1407338f0);
    unsigned* lock = (unsigned*)&this->lock;  // src: GUESS (high)
    BSRecursiveLock_Lock(lock, 0);

    if (g_pAnimationFileManagerSingleton) {
        unsigned cnt = this->subGraphHandles.size;  // src: GUESS (medium)
        Frame scrap;  // src: GUESS (medium)
        scrap.a0 = 0;
        scrap.data = 0;
        scrap.size = 0;
        scrap.pad = 0;
        BSTArrayBase_ctor((char*)scrap.base);
        Functor allocOne = { vtbl_1417efb40, &scrap };
        BSTArrayBase_InitialReserve(scrap.base, &allocOne, cnt, 8);
        unsigned i = 0;  // src: GUESS (high)
        if (this->subGraphHandles.size) {
            do {
                char* tab = (char*)this->subGraphHandles.data;  // src: GUESS (medium)
                unsigned long long off = (unsigned long long)i << 5;  // src: GUESS (medium)
                if (*(long long*)(tab + off) && (!((Struct_1407338f0_tab*)((char*)tab + off))->useCount || i == 3)) {
                    Functor allocTwo = { vtbl_1417efb40, &scrap };
                    unsigned idx = BSTArrayBase_AddUninitialized(scrap.base, &allocTwo, scrap.size, 8);  // src: GUESS (medium)
                    if (idx != 0xFFFFFFFFu)
                        ((long long*)scrap.data)[idx] = *(long long*)(tab + off);
                    *(long long*)(off + (char*)this->subGraphHandles.data) = 0;
                }
                ++i;
            } while (i < this->subGraphHandles.size);
        }
        sub_140be79c0(g_pAnimationFileManagerSingleton, (char*)&scrap);
        *(unsigned int*)&this->requestedLeftHandEquipType = 0xFFFFFFFFu;
        if (scrap.data) {
            BSScrapArrayAllocator_Deallocate(&scrap);
            scrap.base[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0(scrap.base);
    }

    unsigned idx = 0;  // src: GUESS (medium)
    if (this->subGraphHandles.size) {
        do {
            unsigned long long off = (unsigned long long)idx << 5;  // src: GUESS (medium)
            *(long long*)(off + (char*)this->subGraphHandles.data) = 0;
            Struct_1407338f0_ent* ent = (Struct_1407338f0_ent*)((char*)this->subGraphHandles.data + off);  // src: GUESS (medium)
            char** list = (char**)ent->list;  // src: GUESS (medium)
            if (list) {
                unsigned n = ent->count;  // src: GUESS (medium)
                if (n) {
                    u64 rem = n;  // src: GUESS (medium)
                    do {
                        Struct_1407338f0_obj* obj = (Struct_1407338f0_obj*)*list;  // src: GUESS (medium)
                        if (obj) {
                            Struct_1407338f0_mgr* mgr = (Struct_1407338f0_mgr*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium)
                            int cur = obj->refState;  // src: GUESS (medium)
                            for (;;) {
                                int prev = cur;  // src: GUESS (high)
                                if (cur == 0x30000001) {
                                    cur = _InterlockedCompareExchange((volatile long*)&obj->refState, 0x40000000, 0x30000001);
                                    if (cur == 0x30000001) {
                                        unsigned long long s = ((mgr->queueSelector + 1) & 1ull) * 3;  // src: GUESS (low)
                                        volatile long* q = (volatile long*)&((Struct_1407338f0_mgr_b*)(&((unsigned long long*)mgr)[s]))->queueLock[0];  // src: GUESS (low)
                                        if (_InterlockedCompareExchange(q, 1, 0) != 0) {
                                            do {
                                                Sleep(0);
                                            } while (_InterlockedCompareExchange(q, 1, 0) != 0);
                                        }
                                        _mm_mfence();
                                        *((Struct_1407338f0_mgr_b*)(&((unsigned long long*)mgr)[s]))->queueTail = (char*)obj;
                                        *(char**)&((Struct_1407338f0_mgr_b*)(&((unsigned long long*)mgr)[s]))->queueTail = (char*)&obj->queueNext;
                                        *(volatile long*)q = 0;
                                        _mm_mfence();
                                        break;
                                    }
                                    continue;
                                }
                                cur = _InterlockedCompareExchange((volatile long*)&obj->refState, cur - 1, cur);
                                if (cur == prev) break;
                            }
                        }
                        ++list;
                        --rem;
                    } while (rem);
                }
                BSTArrayHeapAllocator_Deallocate(&ent->list);
                ent->count = 0;
            }
            ++idx;
        } while (idx < this->subGraphHandles.size);
    }

    ReturnObjectArrayToPool((char*)&this->subGraphIdleManagerRootA, 1);
    *(long long*)&this->weaponChangeClearTime = 0;
    this->isIdleClearTimerRunning = 0;
    Struct_1407338f0_o* o = (Struct_1407338f0_o*)this->instantInteractionCallback;  // src: GUESS (low)
    if (o) {
        this->instantInteractionCallback = 0;
        if (_InterlockedExchangeAdd((volatile long*)&o->refCount, -1) == 1)
            ((PolymorphicObject*)o)->DeletingDtor(1);
    }
    o = (Struct_1407338f0_o*)this->weaponAnimationCallback;
    if (o) {
        this->weaponAnimationCallback = 0;
        if (_InterlockedExchangeAdd((volatile long*)&o->refCount, -1) == 1)
            ((PolymorphicObject*)o)->DeletingDtor(1);
    }
    *(unsigned int*)&this->loadedLeftHandEquipType = 0xFFFFFFFFu;
    if (lock) {
        _mm_lfence();
        if (lock[0] == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock[1]);
            }
        }
    }
}

// sub_140733e40  name: MiddleHighProcessData::ClearNodeList  // src: GUESS (confidence: low) (walks linked list at +0x198, releases two refcounted members per 0x28-byte node, frees each node, nu)
__int64 MiddleHighProcessData::ClearNodeList() {
    SKD_FN(140733e40);
    char* node = (char*)this->headDeferredHideLimb;  // src: GUESS (medium) list head at +0x198
    __int64 lastFreeResult = 0;  // src: GUESS (low) value returned by the node free call
    if (node) {
        do {
            Struct_140733e40_cur* cur = (Struct_140733e40_cur*)node;  // src: GUESS (medium) current list node
            node = (char*)cur->next;  // src: GUESS (medium) next node
            NiRefObject* refA = (NiRefObject*)cur->refA;  // src: GUESS (low) refcounted member
            if (refA && _InterlockedExchangeAdd((volatile long*)&refA->_refCount, -1) == 1)
                refA->DeleteThis();
            NiRefObject* refB = (NiRefObject*)cur->refB;  // src: GUESS (low) refcounted member
            if (refB) {
                if (_InterlockedExchangeAdd((volatile long*)&refB->_refCount, -1) == 1)
                    refB->DeleteThis();
            }
            lastFreeResult = ((__int64 (*)(void*, int))operator_delete_sized)(cur, 0x28);
        } while (node);
        this->headDeferredHideLimb = 0;
    } else {
        this->headDeferredHideLimb = 0;
    }
    return lastFreeResult;  // src: GUESS (low)
}

// sub_140733f00  name: MiddleHighUtil::ClearPerks  // src: FO4_PDB (?ClearPerks@MiddleHighUtil@@YAXAEAUMiddleHighProcessData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.4, gap 3.6)
// sub_140733f00 -- teardown of the 0x5c-entry table (24-byte entries) at this->+0x288: for every entry whose first
// qword is set, clear it (sub_140ce0ed0) and zero the count at +0x10; then run the EH vector destructor over the
// block (dtor sub_140734db0), free it (sized delete 0x8a0) and null the table pointer.
void MiddleHighProcessData::ReleaseEntryTable() {
    SKD_FN(140733f00);
  if (this->perkData != nullptr) {
    long long offset = 0;  // src: GUESS (high) byte offset of current entry
    s64 remaining = 0x5c;  // src: GUESS (high) loop counter, 0x5c entries
    char* table;  // src: GUESS (medium) entry table base at this+0x288
    do {
      table = (char*)this->perkData;
      Struct_140733f00_entry* entry = (Struct_140733f00_entry*)(table + offset);  // src: GUESS (medium) current 24-byte entry
      if (entry->entries != 0) {
        BSTArrayHeapAllocator_Deallocate(entry);
        entry->unk10 = 0;
        table = (char*)this->perkData;
      }
      offset += 0x18;
      remaining--;
    } while (remaining != 0);
    if (table != 0) {
      // EH vector destructor over the block, then sized free
      CRT_EHVectorDestructorIterator(table, 0x18, 0x5c, (void*)BSTArray_dtor_34db0);
      operator_delete_sized(table, 0x8a0);
    }
    this->perkData = 0;
  }
}

// sub_140732de0  name: MiddleHighProcessData::MiddleHighProcessData  // src: LE_MAP (??0MiddleHighProcessData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// What an actor needs to have while near the player or not far away; all of it empty at first.
MiddleHighProcessData* MiddleHighProcessData::Construct_140732de0() {
    SKD_FN(140732de0);
    using namespace middle_high;
    Construct(this->inventoryEventSource);
    sub_1406e01a0((char*)&this->runOncePackage);
    Construct(this->deadDetectList);
    this->refListChairBed.item = nullptr;
    this->refListChairBed.next = nullptr;
    this->rotation = this->rotationSpeed = this->actorMountPosition = this->furniturePathPoint = this->lastSeenPosition = kOrigin;
    this->bleedoutAttacker = kNoHandle;
    this->wardState = 0;
    this->animResponse = nullptr;
    Construct(this->commandedActors);
    Clear(this->weaponNode, this->headDeferredHideLimb);
    this->activeEffects = NewEffectList();
    this->animationGraphManager = nullptr;
    this->animationVariableCache = nullptr;
    ConstructSubGraphs(this->subGraphHandles);
    Construct(this->subGraphIdleManagerRootA);

    Clear(this->lock, this->weaponAnimationCallback);
    this->requestedLeftHandEquipType = this->requestedRightHandEquipType = 0xFFFF;
    Clear(this->weaponChangeClearTime, this->idleChangeClearTime);
    this->headHeightOffset = -FLT_MAX;
    this->occupiedFurniture = kNoHandle;
    this->currentIdle = nullptr;
    this->commandingActor = kNoHandle;
    Clear(this->leftHand, this->currentFurnitureSubgraphID);
    this->sitWaitTimer = -1.0f;
    Clear(this->unk29C, this->bleedoutMaxHealth);
    this->maximumWardPower = -1.0f;
    Clear(this->animGraphEventTimeout, this->torchEvaluationTimer);
    this->alphaMult = 1.0f;
    Clear(this->scriptRefractPower, this->staggerMaxDuration);
    this->packageIdleNumber = 0xFFFFFFFF;
    this->reservationSlot = 0xFFFFFFFF;
    this->currentFurnitureMarkerID = 0xFFFFFFFF;
    Clear(this->nextExtraArrow3DUpdate, this->useItem);
    this->loadedLeftHandEquipType = this->loadedRightHandEquipType = 0xFFFF;
    short* const unk308 = (short*)&this->animActionSuccess;
    unk308[0] = 2;
    this->unk310 = 1;
    Clear(this->update3DModel, this->inDeferredKill);
    this->hasWaitedBeforeSitting = true;

    ((void (*)(ActorPackage* self))ActorPackage_NullOut)((ActorPackage*)&this->runOncePackage);
    Clear(this->damageRootNode[0], this->damageRootNode[5]);
    unk308[1] = unk308[2] = unk308[3] = -1;
    for (unsigned int i = 0; i < this->subGraphHandles.size; ++i) ((SubGraphs*)this->subGraphHandles.data)[i].root = nullptr;
    return this;
}

// sub_140735010  name: MiddleHighProcessData::ClearThreeDynamicArrays  // src: GUESS (confidence: low) (frees three array data buffers at self+0x30/+0x18/+0 and zeroes their size dwords; no class context)
// sub_140735010: cloned from sub_140ceb4a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140735010 -- destructor of three consecutive dynamic arrays at self+0x30, +0x18 and +0
// (each: data ptr, capacity, size dword at +0x10): for each, if data is allocated free it
// (sub_140ce0ed0) and zero the size, then run the array tail routines sub_140ce0ca0(&size) and
// sub_140ce0f30(array).
void MiddleHighProcessData::ClearThreeDynamicArrays() {
    SKD_FN(140735010);  // src: GUESS (confidence: medium) (read off the code: this -> MiddleHighProcessData)
  if ((long long)this->inventoryEventSource.pendingUnregisters.data != 0) {
    EHCALL(BSTArrayHeapAllocator_Deallocate(&this->inventoryEventSource.pendingUnregisters));
    this->inventoryEventSource.pendingUnregisters.size = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0(&this->inventoryEventSource.pendingUnregisters.size));
  EHCALL(BSTArrayHeapAllocator_dtor(&this->inventoryEventSource.pendingUnregisters));
  if ((long long)this->inventoryEventSource.pendingRegisters.data != 0) {
    EHCALL(BSTArrayHeapAllocator_Deallocate(&this->inventoryEventSource.pendingRegisters));
    this->inventoryEventSource.pendingRegisters.size = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0(&this->inventoryEventSource.pendingRegisters.size));
  EHCALL(BSTArrayHeapAllocator_dtor(&this->inventoryEventSource.pendingRegisters));
  if ((long long)this->inventoryEventSource.sinks.data != 0) {
    EHCALL(BSTArrayHeapAllocator_Deallocate(this));
    this->inventoryEventSource.sinks.size = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0(&this->inventoryEventSource.sinks.size));
  EHCALL(BSTArrayHeapAllocator_dtor(this));
}
