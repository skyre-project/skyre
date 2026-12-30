// StatsNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StatsNode.h
#include "types/BSAnimationGraphEvent.h"
#include "types/NiNode.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/StatsNode.h"
#include "types/SimpleAnimationGraphManagerHolder.h"
#include <intrin.h>
#include "types/ActorValueInfo.h"
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_1409809f0_animGraph: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409809f0_animGraph {
    unsigned char _pad_0[0x68];
    long long unk68;  // 68
};
static_assert(sizeof(Struct_1409809f0_animGraph) == 0x70, "Struct_1409809f0_animGraph layout");
}

namespace {
// Struct_140983ba0_perk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140983ba0_perk {
    unsigned char _pad_0[0x51];
    signed char reqLevel;  // 51  src: GUESS (low)
    unsigned char _pad_52[0x6];
    unsigned char perkConditions[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSPerk)
};
static_assert(sizeof(Struct_140983ba0_perk) == 0x60, "Struct_140983ba0_perk layout");
}

namespace {
// Struct_140983ba0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140983ba0_child {
    unsigned char _pad_0[0x40];
    void* perk;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140983ba0_child) == 0x48, "Struct_140983ba0_child layout");
}

namespace {
// Struct_140983ba0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140983ba0_node {
    unsigned char _pad_0[0x10];
    void* children;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned int childCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x1C];
    void* perk;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140983ba0_node) == 0x48, "Struct_140983ba0_node layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
struct Node;
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
extern "C" char DAT_141980268[];
extern "C" char DAT_141980310[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_1420bb928;
extern "C" int StatsNode_GetPerkNodeStatus(StatsNode* self, unsigned int v);  // 140983ba0
extern "C" char DAT_1432589c0[];
extern "C" char DAT_1432589d8[];
extern "C" unsigned char sub_1401f5040(char* a);
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" unsigned long long BSTEventSource_BSAnimationGraphEvent_AddEventSink(long long* self, long long sink);  // 1402fe580
extern "C" char DAT_1418277a8[];
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(long long* p);  // 140eec430
extern "C" void sub_140981b10(void* p);
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" ActorValueInfo* ActorValueList_GetActorValueInfo(unsigned int idx);  // 1404432f0
extern "C" char* BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor(char* table);  // 1404469c0
extern "C" long long ActorValueInfo_FreeEntryArray(char* self);  // 140446b20
extern "C" bool TESCondition_IsTrue_a6e20(void* self, void* p2, void* p3);  // 1404a6e20
extern "C" unsigned short Actor_GetLevel(char* a);  // 1406797a0
extern "C" bool Actor_HasPerk(char* a, char* b);  // 14069f920
extern "C" int BGSSkillPerkTreeNode_ForEachNode_GetPerkNode(void* self, void* set);  // 1409812b0
extern "C" char* DAT_143230778;
namespace {
struct SubMember {
    char pad[0x28];
    ~SubMember() { ActorValueInfo_FreeEntryArray(pad); }
};

struct LookupVisitor {
    uint64_t vtable_or_hdr;
    SubMember sub;
    char* foundNode;
    int targetId;
    int pad;
};
}
extern "C" void SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(void* self);  // 140556500
extern "C" bool IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53f00(void* p, float f);  // 140553f00
extern "C" char DAT_14327560c[];
struct IAnimationGraphManagerHolder;
struct NiAVObject;
namespace {
// Struct_140980820_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140980820_entry {
    unsigned char _pad_0[0x20];
    void* rootNode;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140980820_entry) == 0x28, "Struct_140980820_entry layout");
}
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" unsigned DAT_14369a278;
extern "C" float DAT_1417f7cf0;
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640
extern "C" unsigned char IAnimationGraphManagerHolder_SetAnimationGraphTargets_53cb0(IAnimationGraphManagerHolder* a, NiAVObject* b);  // 140553cb0
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_1409804a0  name: StatsNode::StatsNode  // src: LE_MAP (order: between 140980460 and 140980950, callees or strings agree)
StatsNode* StatsNode::Construct(int unk44 /* src: GUESS (low) */, int flags40 /* src: GUESS (medium) */, int unk48 /* src: GUESS (low) */, char* ref50 /* src: GUESS (medium) */, char* ref58 /* src: GUESS (medium) */) {
    SKD_FN(1409804a0);
    NiNode* newHelper;  // src: GUESS (medium)
    NiNode* helper = 0;  // src: GUESS (medium)
    NiNode* rawAlloc;  // src: GUESS (medium)
    this->SimpleAnimationGraphManagerHolder::Construct();
    this->_refCount = 0;
    *(void**)this = StatsNode_vftable;
    this->__vftable_BSTEventSink_ = StatsNode_vftable_BSTEventSink;
    BSTArrayHeapAllocator_ctor((char*)&this->linkLines);
    BSTArrayBase_ctor((char*)&this->linkLines.size);
    this->nodeType = flags40;
    this->actorValue = unk44;
    this->perkNodeIndex = unk48;
    *(void**)&this->node3D = ref50;
    if (ref50)
        _InterlockedIncrement((volatile long*)(ref50 + 8));
    this->parentNode = ref58;
    if (ref58)
        _InterlockedIncrement((volatile long*)(ref58 + 8));
    this->unk60 = 0;
    if (!ref50) {
        // lazily create the helper node when no ref was supplied
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        rawAlloc = (NiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, 0);
        if (rawAlloc)
            helper = (NiNode*)NiNode_Ctor((Node*)rawAlloc, 0);
        newHelper = this->node3D;
        if (newHelper != helper) {
            if (helper)
                _InterlockedIncrement((volatile long*)&helper->_refCount);
            this->node3D = helper;
            if (newHelper && _InterlockedExchangeAdd((volatile long*)&newHelper->_refCount, -1) == 1)
                ((NiRefObject*)newHelper)->DeleteThis();
        }
    }
    if ((this->nodeType & 0xFFFFFFFDu) == 0)
        this->CreateBackgroundSimpleManager(g_pszInterfaceINTPerkStars01Nif, (BSFadeNode*)this->node3D, 3u);
    return this;
}

// sub_140980950  name: StatsNode::ModifyInitialAnimationState  // src: LE_MAP (?ModifyInitialAnimationState@StatsNode@@EAEXXZ, matched by vtable slot 0xc of StatsNode)
// Dispatch on sub_140983ba0 result: 2 -> vcall slot+8 with DAT_1432589c0, 1 -> with DAT_1432589d8, else return result.
void StatsNode::Unk_0C() {
    SKD_FN(140980950);
    int state = StatsNode_GetPerkNodeStatus(this, 0xFFFFFFFFu);  // src: GUESS (low) (status code returned by sub_140983ba0)
    // Slot 1 (NotifyAnimationGraph) is called with a different string per state.
    if (state == 2)
        return (void)((int)this->NotifyAnimationGraph(g_strOwnedWild));
    if (state == 1)
        return (void)((int)this->NotifyAnimationGraph(g_strUnlockedWild));
    return;  // src: GUESS (low)
}

// sub_1409809b0  name: StatsNode::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override)
// sub_1409809b0: if sub_1401f5040(a2) && sub_140eb1380(&a2[2]) then sub_1409920a0(a2[2]); return 1
BSEventNotifyControl StatsNode::ProcessEvent(BSAnimationGraphEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1409809b0);
    // Bail out unless the event passes the filter and the slot at +0x10 is valid.
    if (sub_1401f5040((char*)event) && (unsigned int)BSFixedString_length((char* const*)((long long*)event + 2)))
        UIUtils_PlayMenuSound_920a0((void*)(long long)event->payload.data);
    return BSEventNotifyControl::kStop;
}

// sub_1409809f0  name: StatsNode::SetupAnimEventSinks  // src: COMMONLIB (vtable slot 0x8: bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph) override)
// sub_1409809f0: if *a2 is non-null, call sub_1402fe580(*a2+0x68, a1 ? a1+0x18 : 0) and return 1; else return 0.
bool StatsNode::SetupAnimEventSinks(void* animGraphRef__p /* src: GUESS (high) */) {
    SKD_FN(1409809f0);
    s64* animGraphRef = (s64*)animGraphRef__p;
    Struct_1409809f0_animGraph* animGraph = (Struct_1409809f0_animGraph*)*animGraphRef;  // src: GUESS (medium) (BShkbAnimationGraph* loaded from the smart pointer)
    if (animGraph) {
        long long eventSink = this ? (long long)this + 0x18 : 0;  // src: GUESS (medium) (BSTEventSink subobject, see __vftable_BSTEventSink_)
        BSTEventSource_BSAnimationGraphEvent_AddEventSink(&animGraph->unk68, eventSink);
        return 1;
    }
    return 0;
}

// sub_140983870  name: StatsNode::~StatsNode  // src: COMMONLIB (vtable slot 0x0: ~StatsNode() override)
StatsNode* StatsNode::DeletingDtor(unsigned int freeFlags /* src: GUESS (low) */) {
    SKD_FN(140983870);
    // reset vtables to this class's before releasing members
    (*(void**)this) = StatsNode_vftable;
    this->__vftable_BSTEventSink_ = StatsNode_vftable_BSTEventSink;
    NiNode* unk50Ref = this->node3D;  // src: GUESS (medium)
    if (unk50Ref)
        _InterlockedIncrement((volatile long*)&unk50Ref->_refCount);
    NiNode* unk50Release = this->node3D;  // src: GUESS (medium)
    if (unk50Release) {
        this->node3D = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)unk50Release + 2, -1) == 1)
            unk50Release->DeleteThis();
    }
    // BindSlotRef (RefHandleTable) takes the handle-table slot by address
    QueueNiRefObjectForDeferredRelease((long long*)&unk50Ref);
    NiNode* unk50After = unk50Ref;  // src: GUESS (medium)
    if (unk50After && _InterlockedExchangeAdd((volatile long*)&unk50After->_refCount, -1) == 1)
        ((void (*)(long long))(*(const NiNode_vtbl**)unk50After)->DeleteThis)((long long)unk50After);
    NiRefObject* unk58Ref = (NiRefObject*)this->parentNode;  // src: GUESS (medium)
    if (unk58Ref && _InterlockedExchangeAdd((volatile long*)&unk58Ref->_refCount, -1) == 1)
        unk58Ref->DeleteThis();
    NiNode* unk50Again = this->node3D;  // src: GUESS (medium)
    if (unk50Again && _InterlockedExchangeAdd((volatile long*)unk50Again + 2, -1) == 1)
        unk50Again->DeleteThis();
    // array teardown of linkLines (BSTArrayBase::ReleaseElementsAndFree)
    sub_140981b10(&this->linkLines);  // src: GUESS (low)
    this->__vftable_BSTEventSink_ = BSTEventSink_BSAnimationGraphEvent_vftable;
    // base-class dtor (SimpleAnimationGraphManagerHolder)
    this->SimpleAnimationGraphManagerHolder::Destruct();  // src: GUESS (low)
    // low bit requests the optional free of this object
    if ((freeFlags & 1) != 0)
        ((void (*)(StatsNode*))operator_delete_sized)(this);
    return this;  // src: GUESS (low)
}

// sub_140983ba0  name: StatsNode::GetPerkNodeStatus  // src: GUESS (confidence: high) (finds the perk node by index and tests ownership, level and conditions; results pick OwnedWild or Unlocked animations)
// Queries perk node status using a stack-allocated lookup visitor
unsigned int StatsNode::GetPerkNodeStatus_83ba0(unsigned int childIndex /* src: GUESS (medium) */) {
    SKD_FN(140983ba0);
    unsigned int status = 0;  // 0 = none, 1 = available, 2 = already owned (src: GUESS (low))
    ActorValueInfo* actorValue = ActorValueList_GetActorValueInfo(this->actorValue);  // ActorValueList::GetActorValueInfo  // src: GUESS (low)
    BGSSkillPerkTreeNode* perkTree = actorValue ? actorValue->perkTree : nullptr;  // src: GUESS (medium)
    if (perkTree) {
        int targetId = this->perkNodeIndex;  // src: GUESS (medium)
        LookupVisitor visitor;  // src: GUESS (medium)
        BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor((char*)&visitor);  // BSTScatterTable::Init
        visitor.foundNode = nullptr;
        visitor.targetId = targetId;
        BGSSkillPerkTreeNode_ForEachNode_GetPerkNode(perkTree, &visitor);  // SetNode::LookupOrInsert
        Struct_140983ba0_node* node = (Struct_140983ba0_node*)visitor.foundNode;  // src: GUESS (medium)
        if (node) {
            Struct_140983ba0_perk* perk = (Struct_140983ba0_perk*)node->perk;  // src: GUESS (low)
            bool hasPerk = Actor_HasPerk(g_pPlayer, (char*)perk);  // Actor::HasPerk  // src: GUESS (medium)
            if (childIndex == 0xFFFFFFFFu) {
                if (hasPerk) {
                    status = 2;
                } else {
                    int reqLevel = perk->reqLevel;  // src: GUESS (medium)
                    if (reqLevel < (int)Actor_GetLevel(g_pPlayer) &&  // Actor::GetLevel
                        TESCondition_IsTrue_a6e20(&perk->perkConditions, g_pPlayer, nullptr)) {  // TESCondition::IsTrue
                        status = 1;
                    }
                }
            } else if (hasPerk && childIndex < node->childCount) {
                char** children = (char**)node->children;  // src: GUESS (low)
                Struct_140983ba0_child* child = (Struct_140983ba0_child*)children[childIndex];  // src: GUESS (low)
                if (child) {
                    if (Actor_HasPerk(g_pPlayer, (char*)child->perk)) {
                        status = 1;
                    }
                }
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1409807d0  name: StatsNode::ClearLoadingTasks  // src: LE_MAP (?ClearLoadingTasks@StatsNode@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 5.1)
// Calls sub_140556500 on self, then on each non-null element of the array at self+0x28 (count u32 at self+0x38).
void StatsNode::ClearLoadingTasks() {
    SKD_FN(1409807d0);
    this->ClearAnimationLoadingTask();
    unsigned int i = 0;  // src: GUESS (high)
    for (; i < this->linkLines.size; i++) {
        BSIntrusiveRefCounted* p = ((BSIntrusiveRefCounted**)this->linkLines.data)[(size_t)i];  // src: GUESS (medium)
        if (p)
            SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(p);
    }
}

// sub_140980710  name: StatsNode::ResetChildStats  // src: GUESS (confidence: low) (applies sub_140553f00 to self with the argument, then to each child in the array with a constant flo)
// sub_140980710: calls sub_140553f00 on self, then on each element of self->+0x28[0..+0x38) with a float constant.
__int64 StatsNode::ResetChildStats(float value /* src: GUESS (low) */) {
    SKD_FN(140980710);
    IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53f00(this, value);  // retail 0x14098071d: xmm1 = value untouched
    for (unsigned i = 0; i < this->linkLines.size; ++i) {  // src: GUESS (high) loop index
        BSIntrusiveRefCounted* elem = ((BSIntrusiveRefCounted**)this->linkLines.data)[(size_t)i];  // src: GUESS (medium) array element
        IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53f00(elem, *(float*)g_TweenMenuCameraState_Update_float);
    }
    return 0;
}

// sub_140980820  name: StatsNode::Update  // src: GUESS (confidence: low) (rolls a random float scale, sets it on self, then loops over the child array at +0x28 calling per-en)
// Lazy static init of a thread-guarded table, then a float-scaled update and a per-slot callback loop over this+0x28.
void StatsNode::Update() {
    SKD_FN(140980820);
    try {
        BSIntrusiveRefCounted* ref = (BSIntrusiveRefCounted*)this->node3D;  // src: GUESS (low)
        if (ref) {
            IAnimationGraphManagerHolder_SetAnimationGraphTargets_53cb0(this, (NiNode*)ref);
            IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53f00(this, 0.0f);
            ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
            if (ImageSpaceEffectTemporalAA_Render_guard > tls->initThreadEpoch) {
                crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                    MersenneTwister_ctor(g_MersenneTwister);
                    crt_atexit(AtExit_SharedRandomGenerator);
                    crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                }
            }
            unsigned roll = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu);  // src: GUESS (medium)
            float scaled = (float)(long long)roll * kFloat_2p328306em10;  // src: GUESS (medium)
            IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53f00(this, scaled);
            BSIntrusiveRefCounted* obj = (BSIntrusiveRefCounted*)this->parentNode;  // src: GUESS (low)
            if (obj) {
                (*(void (**)(void*, void*, bool))(*(char**)obj + 0x1a8))(obj, this->node3D, true);
            }
            for (unsigned i = 0; i < this->linkLines.size; i++) {
                Struct_140980820_entry* entry = ((Struct_140980820_entry*)this->linkLines.items[i]);  // src: GUESS (medium)
                if (entry) {
                    NiNode* owner = (NiNode*)entry->rootNode;  // src: GUESS (low)
                    if (owner) IAnimationGraphManagerHolder_SetAnimationGraphTargets_53cb0((SimpleAnimationGraphManagerHolder*)entry, owner);
                }
            }
        }
    } catch (...) {
        throw;
    }
}
