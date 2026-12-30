// BGSQuestObjective: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSQuestObjective.h
#include "types/BGSQuestObjective.h"
#include "types/TESQuest.h"
#include "types/Struct_1403e2a00.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include <windows.h>
#include "types/ObjectiveStateNode.h"
#include "global_names.h"  // global names
#include "types/Struct_14020d150.h"
#include "types/NiRefObject.h"
#include "types/ConditionEvalContext.h"
#include "types/TESQuestTarget.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
struct TESQuest;
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void UpdateTaggedString(const void* self, const char* def);  // 14020d150
extern "C" char DAT_141b58020[];
namespace {
// Struct_14039b0c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14039b0c0_self {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x2];
    char unk1E;  // 1E
    unsigned char _pad_1F[0x1];
};
static_assert(sizeof(Struct_14039b0c0_self) == 0x20, "Struct_14039b0c0_self layout");
}
extern "C" void sub_1403e2b20(void* a, TESQuest* b);
struct MemoryManager;
namespace {
// Struct_14039b240_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14039b240_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14039b240_self) == 0x20, "Struct_14039b240_self layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void TESQuestTarget_dtor(void* self);  // 1403e2a50
extern "C" void operator_delete_sized(void* p, unsigned long long sz) noexcept;  // 1415a743c
// 1415a743c
namespace {
struct Elem {
    char pad[0x60];
    ~Elem() { TESQuestTarget_dtor(this); }
    static void operator delete(void* p, size_t sz) noexcept { operator_delete_sized(p, sz); }
};

struct Obj {
    char pad[0x10];
    Elem** data;
    unsigned size;
};
}
// Opaque_14039b440_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14039b440_entry;
namespace {
}
struct BGSQuestObjective;
struct HUDData;
namespace {
// Struct_14039b500_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039b500_node {
    unsigned char _pad_0[0x8];
    void* ownerQuest;  // 08  src: GUESS (low) (field of BGSQuestObjective)
    unsigned char _pad_10[0xF];
    unsigned char state;  // 1F  src: GUESS (low) (field of BGSQuestObjective)
};
static_assert(sizeof(Struct_14039b500_node) == 0x20, "Struct_14039b500_node layout");
}
namespace {
// Struct_14039b500_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039b500_unk08 {
    unsigned char _pad_0[0x50];
    int instanceId;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_14039b500_unk08) == 0x54, "Struct_14039b500_unk08 layout");
}
struct PlayerCharacter;
extern "C" HUDData* HUDNotifications_ShowNotification(int code, const char* str, TESQuest* owner, BGSQuestObjective* extra);  // 1409364b0
extern "C" char* BSTArrayHeapAllocator_ctor(void* arrA);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* arrB);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* arrB);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* arrA);  // 140ce0f30
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arrA);  // 140ce0ed0
extern "C" void BSTEventSource_Event_SendEvent_9c100(void* mgr, void* rec);  // 14039c100
extern "C" void* ObjectiveState_GetEventSource();  // 14039c340
extern "C" void sub_1403d0740(void* owner, bool v);
extern "C" void TESQuest_GetVisibleObjectives(void* owner, void* arr, void* skip);  // 1403d0070
extern "C" void QuestStatus_NotifyOfQuestStatus(TESQuest* owner, int v);  // 1403cdf10
extern "C" char* SkipIDTagPrefix(void* text);  // 14020d100
extern "C" unsigned char sub_14074ac80(void* mgr);
extern "C" void PlayerCharacter_UpdateInstancedQuestObjective(void* mgr, void* node, int v);  // 14074a8a0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned char DAT_143258d90;
namespace {
struct ArrA {
    void* data;
    void* pad;
    __forceinline ArrA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrA() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrB {
    unsigned count;
    __forceinline ArrB() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrB() { BSTArrayBase_dtor_e0ca0(this); }
};
struct NodeArray : ArrA {
    ArrB b;
    __forceinline ~NodeArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            b.count = 0;
        }
    }
};
struct Transition {
    char* node;
    int oldState;
    int newState;
};
}
namespace {
// Struct_14039afb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14039afb0_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned short unk1C;               // 1C
    unsigned short unk1E;               // 1E
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14039afb0_self) == 0x28, "Struct_14039afb0_self layout");
}
struct ConditionEvalContext;
struct TESForm;
extern "C" char* ConditionCheckParams_ctor(void* a);  // 1404a6630
extern "C" void ConditionCheckParams_InitFromForm(ConditionEvalContext* self, const TESForm* form);  // 1404a6710
extern "C" void sub_14039bc60(BGSQuestObjective* self, void* args);
namespace {
struct CallArgs {
    long long a;
    long long b;
    char* c;
    char d;
};

}
struct Opaque_14039b810_target;
extern "C" long long sub_14039ba30(BGSQuestObjective* self, void* args);
// 1404a6710
namespace {
struct DispatchArgs {
    void* p0;
    void* p1;
    void* p2;
    char p3;
};
}
struct Actor;
struct TESCondition;
struct TESObjectREFR;
namespace {
// Struct_14039ba30_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14039ba30_a2 {
    void* targetArray;                        // 00  src: GUESS (medium)
    void* quest;                        // 08  src: GUESS (medium)
    void* pTarget;                        // 10  src: GUESS (low)
    char isBuildingPaths;                         // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14039ba30_a2) == 0x20, "Struct_14039ba30_a2 layout");
}
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    ~IAllocatorFunctor();
};
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" bool TestBit0(void* a);  // 1403e2ba0
extern "C" bool TESCondition_IsTrue_a6e70(TESCondition* self, ConditionEvalContext* context);  // 1404a6e70
extern "C" void PlayerCharacter_BuildPathToTarget(TESObjectREFR* a, Actor* obj, void* list, unsigned char flag);  // 14074b720
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
// 140ce0a20
namespace {
__forceinline IAllocatorFunctor::~IAllocatorFunctor() {
    vtbl = vtbl_1417e1408;
}

struct ScrapArray {
    void* pad0;
    char** data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};

struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_14039bc60_sortedArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14039bc60_sortedArr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14039bc60_sortedArr) == 0x14, "Struct_14039bc60_sortedArr layout");
}
namespace {
// Struct_14039bc60_arrObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14039bc60_arrObj {
    void* targets;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14039bc60_arrObj) == 0x18, "Struct_14039bc60_arrObj layout");
}
namespace {
// Struct_14039bc60_arrHolder_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14039bc60_arrHolder::unk00; class not known)
struct Struct_14039bc60_arrHolder_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14039bc60_arrHolder_unk00) == 0x18, "Struct_14039bc60_arrHolder_unk00 layout");
}
namespace {
// Struct_14039bc60_arrHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14039bc60_arrHolder {
    Struct_14039bc60_arrHolder_unk00* targetArray;  // 00  src: GUESS (medium)
    void* quest;                              // 08  src: GUESS (medium)
    void* evalContext;                              // 10  src: GUESS (medium)
    char isBuildingPaths;                               // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14039bc60_arrHolder) == 0x20, "Struct_14039bc60_arrHolder layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
struct IAllocatorFunctor_14039bc60 {
    void* vtbl;
    char* obj;
};
// 1404a6e70
namespace {
struct RelGuard {
    char* p;
    __forceinline ~RelGuard() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0) {
                char* o = p + 0x20;
                ((NiRefObject*)o)->DeleteThis();
            }
        }
    }
};
}

// sub_14039ae80  name: BGSQuestObjective::BGSQuestObjective  // src: LE_MAP (??0BGSQuestObjective@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Runs base init, sets the default name from DAT_141b58020, then zeroes the objective's fields.
BGSQuestObjective* BGSQuestObjective::Construct() {
    SKD_FN(14039ae80);
    try {
        BGSLocalizedString_ctor(this);
        this->index = 0;
        UpdateTaggedString(this, str_Empty_19);
        *(unsigned short*)&this->initialized = 0;
        this->ownerQuest = nullptr;
        this->flags = 0;
        this->numTargets = 0;
        this->targets = nullptr;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14039b0c0  name: BGSQuestObjective::InitItem  // src: FO4_PDB (BGSQuestObjective::InitItem, exact hash of the masked bytes, unique on both sides)
// sub_14039b0c0: if not done, store a2 at +8, call sub_1403e2b20 on each element of the +0x10 array, set done flag at +0x1e.
void BGSQuestObjective::InitItem(TESQuest* apUser /* name src: FO4_PDB */) {
    SKD_FN(14039b0c0);
    // one-shot: the done flag at +0x1e guards the whole body
    if (!this->initialized) {
        this->ownerQuest = apUser;
        unsigned index = 0;  // src: GUESS (high)
        if (index < this->numTargets) {
            do {
                char** elements = (char**)this->targets;  // src: GUESS (medium)
                sub_1403e2b20(elements[index], apUser);
                index++;
            } while (index < this->numTargets);
        }
        this->initialized = 1;
    }
}

// sub_14039b240  name: BGSQuestObjective::AddTarget  // src: LE_MAP (?AddTarget@BGSQuestObjective@@QAEXPAVTESQuestTarget@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BGSQuestObjective::AddTarget(Struct_1403e2a00* item /* src: GUESS (medium) */) {
    SKD_FN(14039b240);
    if (!item)
        return;
    // element count at +0x18 grows by one; buffer pointer at +0x10
    unsigned newCount = this->numTargets + 1;  // src: GUESS (high)
    u64 hi;  // src: GUESS (high)
    unsigned long long lo = _umul128(8ULL, newCount, &hi);  // src: GUESS (high)
    // saturate the byte size if the multiply overflowed 64 bits
    u64 allocSize = hi ? ~0ULL : lo;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* newData = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
    char* newBuffer = newData;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    unsigned count = this->numTargets;  // src: GUESS (high)
    if (count) {
        do {
            ((void**)newData)[(unsigned long long)i] =
                ((void**)this->targets)[(unsigned long long)i];
            i = i + 1;
            count = this->numTargets;
        } while (i < count);
    }
    ((void**)newData)[count] = item;
    ++this->numTargets;
    char* oldData = (char*)this->targets;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
    *(void**)&this->targets = newBuffer;
}

// sub_14039b350  name: BGSQuestObjective::RemoveTarget  // src: FO4_PDB (?RemoveTarget@BGSQuestObjective@@QEAAXPEAVTESQuestTarget@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 4.0)
// Remove and delete element from pointer array at +0x10
void BGSQuestObjective::RemoveTarget(void* elem__p) {
    SKD_FN(14039b350);
    Obj* self /* src: GUESS (medium) */ = (Obj*)this;
    Elem* elem /* src: GUESS (high) */ = (Elem*)elem__p;
    unsigned count = self->size;  // src: GUESS (medium)
    if (!count)
        return;
    bool searching = true;  // src: GUESS (medium) still looking for elem
    unsigned idx = 0;  // src: GUESS (medium)
    if (!count)
        return;
    Elem* current;  // src: GUESS (medium)
    do {
        if (!searching)
            break;
        current = self->data[idx];
        searching = (elem != current);
        ++idx;
    } while (idx < count);
    if (idx >= count && elem != current)
        return;
    if (idx < count) {
        // shift the remaining entries down over the removed slot
        do {
            self->data[idx - 1] = self->data[idx];
            ++idx;
        } while (idx < self->size);
    }
    delete elem;  // src: GUESS (low)
    if (--self->size == 0) {
        // array is empty: free the backing buffer
        Elem** oldData = self->data;  // src: GUESS (medium)
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
        self->data = nullptr;
    }
}

// sub_14039b440  name: BGSQuestObjective::ClearTargetList  // src: FO4_PDB (?ClearTargetList@BGSQuestObjective@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 4.0)
// Releases each non-null entry of the owned array (via sub_1403e2a50 + sized free), then clears the array and count.
void BGSQuestObjective::ClearTargetList() {
    SKD_FN(14039b440);
    BGSQuestObjective* self = this;
    void** entries = (void**)self->targets;  // src: GUESS (medium) owned entry array
    if (entries) {
        // Count is re-read on each pass; the array pointer is reloaded because the free call may change it.
        for (unsigned index = 0; index < self->numTargets; index++) {  // src: GUESS (medium) loop index over entries
            entries = (void**)self->targets;
            Opaque_14039b440_entry* entry = (Opaque_14039b440_entry*)entries[index];  // src: GUESS (medium) current element
            if (entry) {
                TESQuestTarget_dtor(entry);
                // Sized free of the 0x60-byte entry object.
                ((void (*)(void* block, unsigned long long size))operator_delete_sized)(entry, 0x60);
                entries = (void**)self->targets;
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // sub_140cde6a0 = MemoryManager::Deallocate
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        self->targets = 0;
        self->numTargets = 0;
    }
}

// sub_14039b500  name: BGSQuestObjective::SetState  // src: LE_MAP (?SetState@BGSQuestObjective@@QAEXW4QUEST_OBJECTIVE_STATE@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sets the state byte (+0x1f) of a ref/node (node) after updating its owner (node+8): validates owner flags, runs the
// per-state side effects, notifies siblings for states 2..5, then records the transition and refreshes via the manager.
void BGSQuestObjective::SetState(int newState /* src: GUESS (medium) */) {
    SKD_FN(14039b500);
    void* node /* src: GUESS (medium) */ = (void*)this;
    TESQuest* owner = (TESQuest*)(((Struct_14039b500_node*)node)->ownerQuest);  // src: GUESS (medium)
    if (!owner)
        return;
    unsigned char ownerFlags = *(unsigned char*)&owner->data.flags;  // src: GUESS (medium)
    if (!((ownerFlags & 1) || ((ownerFlags >> 7) & 1)))
        return;
    owner->AddChange(0x20000000);
    if (newState == 1) {
        if (!((*(unsigned char*)&owner->data.flags >> 5) & 1)) {
            if (owner->data.questType != 6) {
                QuestStatus_NotifyOfQuestStatus(owner, 1);
                void* fullNameIface = &static_cast<TESFullName&>(*owner);  // src: GUESS (low)
                void* displayText = (void*)((TESFullName*)fullNameIface)->GetFullName();  // src: GUESS (low)
                HUDNotifications_ShowNotification(0xe, (const char*)displayText, owner, 0);
                owner->data.flags |= 0x20;
            }
            if (!sub_14074ac80(g_pPlayer)) {
                sub_1403d0740(owner, true);
                unsigned char flag = g_BGSQuestObjective_SetState_flag;  // src: GUESS (low)
                if (owner->data.questType == 6)
                    flag = 1;
                g_BGSQuestObjective_SetState_flag = flag;
            }
        }
        HUDNotifications_ShowNotification(0x11, SkipIDTagPrefix(node), owner, (BGSQuestObjective*)node);
    } else if ((unsigned)(newState - 2) <= 3) {
        NodeArray arr;
        TESQuest_GetVisibleObjectives(((Struct_14039b500_node*)node)->ownerQuest, &arr, node);
        // Notify siblings whose state matches the inverse of the new state's class.
        for (unsigned idx = 0; idx < arr.b.count; ++idx) {  // src: GUESS (high)
            ObjectiveStateNode* sibling = (ObjectiveStateNode*)((char**)arr.data)[idx];  // src: GUESS (medium)
            if (sibling != node) {
                unsigned char sibState = sibling->state;  // src: GUESS (medium)
                bool inRange = (((sibState - 1) & 0xf9) == 0) && sibState != 7;  // src: GUESS (low)
                if (inRange == ((((unsigned)newState - 3) & 0xfffffffdu) == 0)) {
                    sibling->state = newState;
                    PlayerCharacter_UpdateInstancedQuestObjective(g_pPlayer, sibling, ((Struct_14039b500_unk08*)sibling->unk08)->instanceId);
                }
            }
        }
    }
    if ((((Struct_14039b500_node*)node)->state) == 1 &&
        !(((*(unsigned char*)&owner->data.flags >> 1) & 1) && owner->data.questType != 6)) {
        if (newState == 3)
            HUDNotifications_ShowNotification(newState + 0xf, SkipIDTagPrefix(node), owner, 0);
        else if (newState == 5)
            HUDNotifications_ShowNotification(newState + 0xe, SkipIDTagPrefix(node), owner, 0);
    }
    Transition transition;  // src: GUESS (medium)
    transition.node = (char*)node;
    transition.oldState = (char)(((Struct_14039b500_node*)node)->state);
    transition.newState = newState;
    BSTEventSource_Event_SendEvent_9c100(ObjectiveState_GetEventSource(), &transition);
    ((Struct_14039b500_node*)node)->state = newState;
    PlayerCharacter_UpdateInstancedQuestObjective(g_pPlayer, node, owner->currentInstanceID);
}

// sub_14039afb0  name: BGSQuestObjective::InitializeData  // src: FO4_PDB (order: between 140399950 and 14039b0c0; same size, bytes alike, no other candidate close; FO4 size 60, here 60)
__int64 BGSQuestObjective::InitializeData() {
    SKD_FN(14039afb0);
    Struct_14020d150* self /* src: GUESS (medium) */ = (Struct_14020d150*)this;
    self->unk1C = 0;
    s64 nameSetResult = ((__int64 (*)(void*, void*))UpdateTaggedString)(self, str_Empty_19);  // src: GUESS (low) (TESFullName::SetNameString result)
    self->unk1E = 0;
    self->unk08 = 0;
    self->unk20 = 0;
    self->unk18 = 0;
    self->unk10 = 0;
    return nameSetResult;  // src: GUESS (low)
}

// sub_14039b790  name: BGSQuestObjective::ProcessFlaggedTempRequest  // src: GUESS (confidence: low) (gated on self+0x1F==1, builds temp object, forwards argument block to sub_14039bc60)
// Only runs when the flag byte at +0x1F is set; the temp object is built first and then passed on.
long long BGSQuestObjective::ProcessFlaggedTempRequest(s64 arg /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(14039b790);
    s64 ret;  // src: GUESS (low) (uninitialised return value kept as-is)
    if ((this->state) == 1) {
        char tempObj[64];  // src: GUESS (medium) (temp object passed by address)
        ConditionCheckParams_ctor(tempObj);
        ConditionCheckParams_InitFromForm((ConditionEvalContext*)tempObj, (const TESForm*)(this->ownerQuest));
        CallArgs callArgs;  // src: GUESS (medium) (argument block for sub_14039bc60)
        callArgs.b = (long long)this->ownerQuest;
        callArgs.a = arg;
        callArgs.c = tempObj;
        callArgs.d = flag;
        sub_14039bc60(this, &callArgs);
    }
    return ret;  // src: GUESS (low)
}

// sub_14039b810  name: BGSQuestObjective::ProcessFormWithTempContext  // src: GUESS (confidence: low) (gated on self+0x1F==1, builds a 0x40 temp from self+0x8, dispatches via stack arg block)
// sub_14039b810: if this->flag1f == 1, init temp via sub_1404a6630/6710 and dispatch to sub_14039ba30 with a stack arg block.
long long BGSQuestObjective::ProcessFormWithTempContext(void* target__p, char flag /* src: GUESS (low) */) {
    SKD_FN(14039b810);
    Opaque_14039b810_target* target /* src: GUESS (low) */ = (Opaque_14039b810_target*)target__p;
    s64 ret = 0;  // src: GUESS (medium)
    if ((this->state) == 1) {
        char temp[0x40];  // src: GUESS (low)
        ConditionCheckParams_ctor(temp);
        ConditionCheckParams_InitFromForm((ConditionEvalContext*)temp, (const TESForm*)(this->ownerQuest));
        DispatchArgs args;  // src: GUESS (medium)
        args.p1 = this->ownerQuest;
        args.p0 = target;
        args.p2 = temp;
        args.p3 = flag;
        return sub_14039ba30(this, &args);
    }
    return ret;  // src: GUESS (low)
}

// sub_14039ba30  name: BGSQuestObjective::UpdateTargetList  // src: GUESS (confidence: low) (iterates a target array, adds or removes entries from a scrap list by condition, then fires a per-ta)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14039ba30: synchronize scrap array and trigger callback on elements matching condition
void BGSQuestObjective::UpdateTargetList(void* a2__p) {
    SKD_FN(14039ba30);
    Struct_14039ba30_a2* syncContext = (Struct_14039ba30_a2*)a2__p;
    unsigned i = 0;
    if (this->numTargets > 0) {
        do {
            TESQuestTarget* elem = (TESQuestTarget*)(((char**)this->targets)[i]);
            ScrapArray* arr = (ScrapArray*)syncContext->targetArray;
            unsigned idx = 0xFFFFFFFF;
            unsigned n = arr->size;
            unsigned j = 0;
            if (n) {
                do {
                    if (idx != 0xFFFFFFFF)
                        break;
                    idx = j;
                    if (arr->data[j] != (char*)elem)
                        idx = 0xFFFFFFFF;
                    ++j;
                } while (j < n);
            }
            if (elem && (!elem->conditions.head || TESCondition_IsTrue_a6e70((TESCondition*)&elem->conditions.head, (ConditionEvalContext*)syncContext->pTarget))) {  // src: GUESS (confidence: low) (read off the code: member none)
                if (idx == 0xFFFFFFFF) {
                    ScrapArray* dst = (ScrapArray*)syncContext->targetArray;
                    unsigned newIdx;
                    {
                        IAllocatorFunctor func;
                        func.vtbl = vtbl_1417efb40;
                        func.alloc = dst;
                        newIdx = BSTArrayBase_AddUninitialized(&dst->size, &func, dst->cap, 8);
                    }
                    if (newIdx != 0xFFFFFFFF)
                        dst->data[newIdx] = (char*)elem;
                }
                if (syncContext->isBuildingPaths) {
                    ConditionEvalContext* pTarget = (ConditionEvalContext*)syncContext->pTarget;
                    if (pTarget->subject) {
                        TESObjectREFR* g = (TESObjectREFR*)g_pPlayer;
                        bool f = TestBit0(elem);
                        PlayerCharacter_BuildPathToTarget(g, (Actor*)pTarget->subject, &elem->teleportPath, f);
                    } else {
                        unsigned handleTmp = 0;
                        unsigned* h = elem->GetTargetRef(&handleTmp, 1, (TESQuest*)syncContext->quest);
                        char* outObj = 0;
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &outObj);
                        RefGuard guard;
                        guard.p = outObj;
                        TESObjectREFR* g = (TESObjectREFR*)g_pPlayer;
                        bool f = TestBit0(elem);
                        PlayerCharacter_BuildPathToTarget(g, (Actor*)guard.p, &elem->teleportPath, f);
                    }
                }
            } else if (idx != 0xFFFFFFFF) {
                ScrapArray* dst = (ScrapArray*)syncContext->targetArray;
                unsigned* pSize = &dst->size;
                unsigned curSize = *pSize;
                unsigned rem = curSize - idx - 1;
                unsigned cnt = 1;
                if (rem < 1)
                    cnt = rem;
                BSTArrayBase_MoveItems(pSize, dst->data, idx, curSize - cnt, cnt, 8);
                *pSize -= 1;
            }
            ++i;
        } while (i < this->numTargets);
    }
}

// sub_14039bc60  name: BGSQuestObjective::SyncTargetList  // src: GUESS (confidence: low) (diffs a source pointer list against a sorted BSTArray, inserting and removing targets, with ref rele)
// sub_14039bc60: sorted-array sync of a1's pointer list against a2's BSTArray with alloc/insert/remove and refcounted release.
void BGSQuestObjective::SyncTargetList(void* arrHolder__p) {
    SKD_FN(14039bc60);
    Struct_14039bc60_arrHolder* arrHolder /* src: GUESS (medium) */ = (Struct_14039bc60_arrHolder*)arrHolder__p;
    unsigned i;  // src: GUESS (low)
    for (i = 0; i < this->numTargets; ++i) {
        TESQuestTarget* target = (TESQuestTarget*)(((char**)(this->targets))[i]);  // src: GUESS (medium)
        Struct_14039bc60_sortedArr* sortedArr = (Struct_14039bc60_sortedArr*)arrHolder->targetArray;  // src: GUESS (medium)
        unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned count = sortedArr->count;  // src: GUESS (medium)
        for (unsigned j = 0; j < count; ++j)  // src: GUESS (low)
        {
            if (foundIdx != 0xFFFFFFFF)
                break;
            foundIdx = j;
            if (((char**)*(char**)sortedArr)[j] != (char*)target)
                foundIdx = 0xFFFFFFFF;
        }
        if (target && (!target->conditions.head || TESCondition_IsTrue_a6e70((TESCondition*)&target->conditions, (ConditionEvalContext*)arrHolder->evalContext))) {
            if (foundIdx == 0xFFFFFFFF) {
                Struct_14039bc60_arrObj* arrObj = (Struct_14039bc60_arrObj*)arrHolder->targetArray;  // src: GUESS (medium)
                IAllocatorFunctor_14039bc60 allocFunctor;  // src: GUESS (low)
                allocFunctor.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocFunctor.obj = (char*)arrObj;
                unsigned newIdx = BSTArrayBase_AddUninitialized(&arrObj->count, &allocFunctor, arrObj->capacity, 8);  // src: GUESS (medium)
                allocFunctor.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
                if (newIdx != 0xFFFFFFFF)
                    ((char**)arrObj->targets)[newIdx] = (char*)target;
            }
            if (arrHolder->isBuildingPaths) {
                if (*(void**)arrHolder->evalContext) {
                    PlayerCharacter* mgr = g_pPlayer;  // src: GUESS (medium)
                    unsigned char flag = TestBit0(target);  // src: GUESS (medium)
                    PlayerCharacter_BuildPathToTarget(mgr, (Actor*)*(void**)arrHolder->evalContext, &target->teleportPath, flag);
                } else {
                    alignas(8) char handleBuf[4];  // src: GUESS (medium) sub_1403e2be0 stores a dword handle
                    unsigned* handle = target->GetTargetRef((unsigned*)handleBuf, 1, (TESQuest*)arrHolder->quest);  // src: GUESS (medium)
                    TESObjectREFR* outRef = 0;  // src: GUESS (medium) [retyped outRef -> TESObjectREFR: GUESS (confidence: medium), read off the code]
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &outRef);
                    PlayerCharacter* mgr2 = g_pPlayer;  // src: GUESS (medium)
                    unsigned char flag2 = TestBit0(target);  // src: GUESS (medium)
                    RelGuard g;  // src: GUESS (medium)
                    g.p = (char*)outRef;
                    PlayerCharacter_BuildPathToTarget(mgr2, (Actor*)outRef, &target->teleportPath, flag2);
                }
            }
        } else if (foundIdx != 0xFFFFFFFF) {
            unsigned* sizeField = (unsigned*)&arrHolder->targetArray->unk10;  // src: GUESS (medium)
            unsigned cnt = *sizeField;  // src: GUESS (medium)
            unsigned e = cnt - foundIdx - 1;  // src: GUESS (low)
            unsigned c = 1;  // src: GUESS (low)
            if (e < c)
                c = e;
            BSTArrayBase_MoveItems(sizeField, *(char**)arrHolder->targetArray, foundIdx, cnt - c, c, 8);
            --*sizeField;
        }
    }
}
