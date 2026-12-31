// ActiveEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActiveEffect.h
#include "types/MemoryManager.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"
#include "types/ReferenceEffectController.h"
#include "types/NiRefObject.h"
#include "types/ReferenceEffect.h"
#include "types/BSHandleRefObject.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/Struct_1401488a0.h"
#include "types/_nested.h"
#include "types/EffectSetting.h"
#include "types/MagicTarget.h"
#include "types/ActiveEffect.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include <math.h>
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/TESObjectARMO.h"
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include "types/BSTempEffect.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/Effect.h"
#include <string.h>
#include "types/BSAudio.h"
#include "types/Actor.h"
#include "types/ValueModifierEffect.h"
#include <windows.h>
#include "types/NiNode.h"
#include "types/BGSSaveLoadGame.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/ScriptEffect.h"
#include <stddef.h>
#include "types/Struct_1405bc790.h"
#include "slot_call.h"
#include "ref_release.h"
#include "types/ScriptEventSourceHolder.h"
#include "placeholder_slots.h"

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1405baa30_source: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405baa30_source {
    unsigned char _pad_0[0x10];
    char* baseEffect;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1405baa30_source) == 0x28, "Struct_1405baa30_source layout");
}

namespace {
// Struct_1405bb9d0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405bb9d0_vftable {
    unsigned char _pad_0[0x108];
    unsigned char unk108[0x8];  // 108  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405bb9d0_vftable) == 0x110, "Struct_1405bb9d0_vftable layout");
}

namespace {
// Struct_1405bd510_playResult: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405bd510_playResult {
    unsigned char _pad_0[0x4];
    unsigned char soundAssumeSuccess;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1405bd510_playResult) == 0x5, "Struct_1405bd510_playResult layout");
}

namespace {
// Struct_1405bd6b0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405bd6b0_vftable {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405bd6b0_vftable) == 0x70, "Struct_1405bd6b0_vftable layout");
}

namespace {
// Struct_1405bd6b0_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405bd6b0_nextNode {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405bd6b0_nextNode) == 0x10, "Struct_1405bd6b0_nextNode layout");
}
struct ProcessLists;

namespace {
// Struct_1405bd510_targetRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405bd510_targetRef {
    unsigned char _pad_0[0x54];
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
    float posZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405bd510_targetRef) == 0x60, "Struct_1405bd510_targetRef layout");
}
extern "C" void* vtbl_1418f5b98[];
extern "C" void* vtbl_1418f5a60[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned DAT_14219e55c;
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" char* DAT_14219e588;
extern "C" float EffectItem_GetMagnitude(void*);  // 1401488a0
extern "C" int EffectItem_GetDuration(void*);  // 140148960
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool TESForm_IsCreated(char* self);  // 1401e6010
extern "C" void BGSCreatedObjectManager_IncrementRef(char* self, char* obj);  // 14063f540
namespace {
struct EHGuard {
    ~EHGuard() {}
};
static __forceinline bool test_bit1(unsigned v) {
    return ((unsigned char)(v >> 1) & 1) != 0;
}
}
extern "C" void BSSimpleList_void_RemoveAll(clib::BSSimpleList<void*>* self, void (*cb)(void*, void*), void* arg) throw(...);  // 140419db0
extern "C" void BSSimpleList_DeletingDtor(void*, int);  // 1405bea30
extern "C" void operator_delete_sized(void*, u64) noexcept;  // 1415a743c
extern "C" char vtbl_1418f5d20[];
// (anon)::StopHitEffectsVisitor
namespace {
struct Node {
    void* item;
    Node* next;
};

struct Effect_1405bac30 {
    void* a;
    void* b;
    __forceinline ~Effect_1405bac30() { BSSimpleList_void_RemoveAll((clib::BSSimpleList<void*>*)this, 0, 0); }
    static __forceinline void operator delete(void* p) { operator_delete_sized(p, 0x10); }
};

struct Visitor {
    void* vtbl;
};
}
struct MemoryManager;
extern "C" void ActiveEffect_EvaluateConditions_bb470(ActiveEffect* self, float delta, char forceUpdate);  // 1405bb470
extern "C" void ActiveEffect_StopHitEffects(ActiveEffect* self);  // 1405bac30
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* s, unsigned v, unsigned z);  // 140639a80
extern "C" unsigned MagicTarget_GetMagicTargetFormID(char* p);  // 1405d2e40
namespace {
__forceinline void Put(char* buf, const void* src, unsigned n) {
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(buf, src, n, n, 0);
}
}
extern "C" void ProcessLists_AddTempEffect(void* manager /* src: GUESS (low) */, BSTempEffect* entry /* src: GUESS (low) */);  // 140784ad0
extern "C" ProcessLists* DAT_14219e570;
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char* EffectItem_GetEffectName(char* a);  // 140148a10
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0
extern "C" void BGSCreatedObjectManager_DecrementRef(long long owner, long long* form);  // 14063f650
extern "C" void ReferenceEffectController_dtor_dc640(void*);  // 1405dc640
extern "C" long long EffectSetting_GetSound(void*, int);  // 14014b570
extern "C" long long MagicTarget_GetTargetAsActor(void*);  // 1405d26e0
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByNumericID(BSAudio*, void*, int, unsigned);  // 140ccb0e0
extern "C" void BSSoundHandle_SetPosition_c99c0(void*, float, float, float);  // 140cc99c0
extern "C" void BSSoundHandle_Play(void*);  // 140cc95d0
extern "C" unsigned* Actor_PlayASound(Actor*, void*, int, unsigned char, unsigned, unsigned char);  // 1406a1be0
namespace {
struct TagScope_1405bd6b0 {
    unsigned* slot;
    unsigned old;
    TagScope_1405bd6b0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1405bd6b0() { *slot = old; }
};
}
struct Node_1405bd6b0;
extern "C" void ReferenceEffect_InstantiateHitEffects(char* effect, Node_1405bd6b0* list);  // 1405db1a0
extern "C" void ActiveEffectReferenceEffectController_SetTarget(char* self, TESObjectREFR* form);  // 1405dc660
extern "C" void TaskQueueInterface_PostPointerMessage(void* q, void* a);  // 140667f10
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" bool PlayerCharacter_AllowHitEffects(ActiveEffect* t);  // 14074a6f0
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_143242650;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */);  // 1402676c0
extern "C" char DAT_142076028[];
namespace {
struct RefRel {
    char* p;  // src: GUESS (low)
    __forceinline ~RefRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
struct Ctx {
    char* a;  // src: GUESS (low)
    unsigned n;  // src: GUESS (low)
    float f;  // src: GUESS (low)
    bool b;  // src: GUESS (low)
};
}
extern "C" char DAT_1418f5b98[];
struct Obj;
namespace {
// Struct_1405bb470_DAT_143211400_DAT_1432113f8: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1405bb470_DAT_143211400_DAT_1432113f8 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_1405bb470_DAT_143211400_DAT_1432113f8) == 0xC, "Struct_1405bb470_DAT_143211400_DAT_1432113f8 layout");
}
namespace {
// Struct_1405bb470_DAT_143211404_DAT_1432113f8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405bb470_DAT_143211404_DAT_1432113f8 {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_1405bb470_DAT_143211404_DAT_1432113f8) == 0x10, "Struct_1405bb470_DAT_143211404_DAT_1432113f8 layout");
}
extern "C" bool TESCondition_IsTrue_a6e20(void* self, TESObjectREFR* p2, void* p3);  // 1404a6e20
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" char DAT_1432113f8[];
extern "C" char DAT_1420ab898[];
#define ActiveEffect_EvaluateConditions_bb470_guard (((Struct_1405bb470_DAT_143211404_DAT_1432113f8*)g_FixedString_Frame_Duration_Init_92260_BSFixedString)->unk0C)
#define g_ActiveEffect_EvaluateConditions_bb470_float (((Struct_1405bb470_DAT_143211400_DAT_1432113f8*)g_FixedString_Frame_Duration_Init_92260_BSFixedString)->unk08)
#define fActiveEffectConditionUpdateInterval (((Struct_1405bb470_DAT_143211400_DAT_1432113f8*)Setting_fActiveEffectConditionUpdateInterval)->unk08)
extern "C" char DAT_1418f5c80[];
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p) {
            long n = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1) - 1;
            if ((n & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
        }
    }
};

struct FindAppropriateDisplaceEffect {
    void* vftable;
    void* f08;
    void* f10;
    char flag;
};
}
struct MagicItem;
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" unsigned int MagicItem_GetEffectItemIndex(MagicItem* a, void* b);  // 140151c60
struct BGSSaveGameBuffer;
struct TESForm;
namespace {
// Struct_1405bc2d0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405bc2d0_unk10 {
    unsigned char _pad_0[0xC0];
    unsigned int unkC0;  // C0
};
static_assert(sizeof(Struct_1405bc2d0_unk10) == 0xC4, "Struct_1405bc2d0_unk10 layout");
}
namespace {
// Struct_1405bc2d0_item_unk48: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1405bc2d0_item::unk48; used as Effect by the code it comes from or goes to, field names from there)
struct Struct_1405bc2d0_item_unk48 {
    unsigned char _pad_0[0x10];
    Struct_1405bc2d0_unk10* baseEffect;  // 10
};
static_assert(sizeof(Struct_1405bc2d0_item_unk48) == 0x18, "Struct_1405bc2d0_item_unk48 layout");
}
namespace {
// Struct_1405bc2d0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405bc2d0_item {
    unsigned char _pad_0[0x40];
    unsigned long long spell;            // 40  src: GUESS (low) (field of ActiveEffect)
    Struct_1405bc2d0_item_unk48* effect;  // 48  src: GUESS (low) (field of ActiveEffect)
};
static_assert(sizeof(Struct_1405bc2d0_item) == 0x50, "Struct_1405bc2d0_item layout");
}
namespace {
// Struct_1405bc2d0_itemList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405bc2d0_itemList {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405bc2d0_itemList) == 0x10, "Struct_1405bc2d0_itemList layout");
}
namespace {
// Struct_1405bc750_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405bc750_node {
    ScriptEffect* activeEffect;                // 00; src: GUESS (confidence: medium) (read off the code: vcall ScriptEffect); name src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405bc750_node) == 0x10, "Struct_1405bc750_node layout");
}
struct ActiveEffect;
extern "C" void TaskQueueInterface_QueueDeleteActiveEffect(void* disp, ActiveEffect* obj);  // 140668f70
namespace {
struct ListNode {
    char* item;
    ListNode* next;
    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)(reinterpret_cast<__int64>(p));
    }
    ~ListNode() noexcept {
        next = nullptr;
        item = nullptr;
    }
};
}
// Opaque_1405bdc20_arrRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405bdc20_arrRef;
namespace {
}
struct ScrapArray {
    void* pad0;
    uint16_t* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
extern "C" void* vtbl_1418f5c68[];
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1417e1408[];
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void MagicTarget_VisitEffects(void* self, void* visitor);  // 1405d2ed0
extern "C" void QuickSortUInt16Array(void* arr, void* cmpCtx, unsigned int lo, unsigned int hi);  // 1404bec80
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
// 140ce0ca0
namespace {
struct AllocFunctor {
    void** vftable;
    void* allocator;
    ~AllocFunctor() { vftable = vtbl_1417e1408; }
};

struct ScrapArrayGuard {
    ScrapArray arr;
    ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct CollectUsedUniqueIDsFunctor {
    void** vftable;
    ScrapArrayGuard ids;
};
}
namespace {
// Struct_mgefFlags_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_mgefFlags_unk10 {
    unsigned char _pad_0[0x68];
    unsigned int unk68;  // 68
};
}
namespace {
// Struct_1405bcde0_unk10: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1405bcde0_unk10 {
    unsigned char _pad_0[0x140];
    void* perk;  // 140  src: GUESS (medium)
};
}
namespace {
// Struct_1405bcde0_mgefFlags_effect: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405bcde0_mgefFlags_effect {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1405bcde0_mgefFlags_effect) == 0x18, "Struct_1405bcde0_mgefFlags_effect layout");
}
namespace {
// Struct_1405bcde0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405bcde0_p {
    unsigned char _pad_0[0x54];
    float locationX;                        // 54  src: GUESS (medium)
    float locationY;                        // 58  src: GUESS (medium)
    float locationZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405bcde0_p) == 0x60, "Struct_1405bcde0_p layout");
}
namespace {
// Struct_1405bcde0_effect: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405bcde0_effect {
    unsigned char _pad_0[0x10];
    char* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405bcde0_effect) == 0x18, "Struct_1405bcde0_effect layout");
}
namespace {
// Struct_1405bcde0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405bcde0_t {
    unsigned char _pad_0[0x54];
    float locationX;                        // 54  src: GUESS (medium)
    float locationY;                        // 58  src: GUESS (medium)
    float locationZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405bcde0_t) == 0x60, "Struct_1405bcde0_t layout");
}
// Opaque_1405bcde0_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405bcde0_actor;
// Opaque_1405bcde0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405bcde0_ctx;
namespace {
// Struct_1405bcde0_mgef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405bcde0_mgef {
    unsigned char _pad_0[0x10];
    unsigned int effectFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405bcde0_mgef) == 0x18, "Struct_1405bcde0_mgef layout");
}
extern "C" bool Actor_IsCasting(void*, void*);  // 1406d6780
extern "C" int EffectItem_GetArea(void*);  // 140148900
extern "C" void* TESObjectREFR_Get3D2(void*);  // 1402ebce0
extern "C" void ActiveEffect_StartSound(void*);  // 1405bd510
extern "C" void ActiveEffect_InRange_bd6b0(void*);  // 1405bd6b0
extern "C" bool MagicItem_IsLoading(void*);  // 140150dd0
extern "C" const unsigned* TESObjectREFR_GetHandle_f60c0(void*, void*);  // 1402f60c0
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(const unsigned*, void*);  // 14017ed00
extern "C" void ScriptEventSourceHolder_SendActiveEffectApplyRemoveEvent(void*, void*, void*, unsigned short, bool);  // 1405bf000
extern "C" extern float DAT_1420aac88;
extern "C" extern char DAT_1418f5c68[];  // CollectUsedUniqueIDsFunctor::vftable
extern "C" extern char DAT_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::vftable
extern "C" extern char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable
namespace {
struct RefBase {
    void** vtbl;
    volatile long rc;
};
struct RefPtr {
    char* p = nullptr;
    __forceinline ~RefPtr() {
        if (p) {
            RefBase* b = (RefBase*)(p + 0x20);
            refs::Release((BSHandleRefObject*)b);
        }
    }
};
struct Functor {
    void* vtbl;
    void* arr;
    __forceinline Functor(void* a) : vtbl(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), arr(a) {}
    __forceinline ~Functor() { vtbl = BSTArrayBase_IAllocatorFunctor_vftable; }
};
struct ArrBase {
    unsigned size;
    __forceinline ArrBase() { ((void (*)(void*))BSTArrayBase_ctor)(this); }
    __forceinline ~ArrBase() { ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(this); }
};
struct IdArray {
    void* a = nullptr;
    unsigned short* data = nullptr;
    unsigned cap = 0;
    unsigned pad14;  // BSScrapArray: the size block is at +0x18 (retail passes array+0x18 to 0970/09f0/0ca0)
    ArrBase base;
    __forceinline ~IdArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }
};
static_assert(sizeof(IdArray) == 0x20, "BSScrapArray");
struct CollectIds {
    void* vtbl;
    IdArray ids;
};
template <class R, class O, class... A>
__forceinline R vf(O* o, int off, A... a) { return ((R(*)(O*, A...))(*(void***)o)[off / 8])(o, a...); }
struct ActiveEffectView {
    void** vtbl;
    char pad8[0x20];
    char sound[0xc];                    // +0x28
    unsigned casterHandle;              // +0x34
    char pad38[8];
    char* target;                       // +0x40
    char* effect;                       // +0x48 (EffectItem)
    char* host;                         // +0x50
    char pad58[0x18];
    float elapsed;                      // +0x70
    float duration;                     // +0x74
    char pad78[4];
    unsigned flags;  // +0x7c
    char pad80[4];
    unsigned short visualId;  // +0x84
};
__forceinline unsigned mgefFlags(ActiveEffectView* e) { return ((Struct_mgefFlags_unk10*)(((Struct_1405bcde0_mgefFlags_effect*)e->effect)->unk10))->unk68; }
__forceinline void announceVisual(ActiveEffectView* self, char* targetRef, bool start) {
    unsigned h = self->casterHandle;
    char tmp[4];
    RefPtr tgt;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(TESObjectREFR_GetHandle_f60c0(targetRef, tmp), &tgt);
    RefPtr caster;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &caster);
    ScriptEventSourceHolder_SendActiveEffectApplyRemoveEvent(ScriptEventSourceHolder::GetSingleton(), &caster, &tgt, self->visualId, start);
}
}

// sub_1405baa30  name: ActiveEffect::ActiveEffect  // src: FO4_PDB (ActiveEffect::ActiveEffect, vtref sim 0.81)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405baa30 -- ActiveEffect constructor
ActiveEffect* ActiveEffect::Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, void* source /* src: GUESS (medium) */) {
    SKD_FN(1405baa30);
    EHGuard eh;  // src: GUESS (low) (unwind guard object)
    (*(void**)this) = vtbl_1418f5b98;
    this->hitEffectController.__vftable = vtbl_1418f5a60;
    this->hitEffectController.effect = 0;
    this->hitEffectController.target = 0;
    this->hitEffectController.windPoint.x = NiPoint3_ZERO;
    this->hitEffectController.windPoint.y = g_HighProcessData_ctor_float;
    this->hitEffectController.windPoint.z = g_HighProcessData_ctor_float_2;
    this->persistentSound.soundID = 0xffffffff;
    *(unsigned char*)&this->persistentSound.assumeSuccess = 0;
    *(void**)&this->persistentSound.state = 0;
    this->sourceNode = nullptr;
    this->spell = apSpell;
    *(void**)&this->effect = source;
    this->target = nullptr;
    this->source = nullptr;
    this->hitEffects = nullptr;
    this->displacementSpell = nullptr;
    *(unsigned int*)&this->elapsedSeconds = 0;
    this->flags = 0;
    this->conditionStatus = 1;
    this->usUniqueID = 0;
    this->castingSource = 4;
    this->hitEffectController.effect = this;

    this->magnitude = EffectItem_GetMagnitude(source);

    EffectSetting* effData = (EffectSetting*)((Struct_1405baa30_source*)source)->baseEffect;  // src: GUESS (medium) (source's data block)
    float taperValue = 0.0f;  // src: GUESS (low) (scratch float)
    float taperTime;  // src: GUESS (low) (base magnitude)
    if ((effData->data.flags & 0x600) == 0)
        taperTime = effData->data.taperDuration;
    else
        taperTime = 0.0f;
    this->duration = (float)EffectItem_GetDuration(source) + taperTime;

    unsigned eff;  // src: GUESS (low) (form id of ref)
    unsigned local_res10;  // src: GUESS (low) (out value of lookup)
    if (apCaster != nullptr && (apCaster->_refCount & 0x3ff) == 0) {
        eff = BSUntypedPointerHandle_16_10_hNull;
    } else {
        BSPointerHandleManager_GetHandle(&local_res10, apCaster);
        eff = local_res10;
    }
    this->caster = eff;

    void** sourceField20 = &((Struct_1405baa30_source*)source)->unk20;  // src: GUESS (low) (pointer at +0x20)
    if (sourceField20 != 0 && *sourceField20 != 0)
        this->flags |= 0x80u;
    else
        this->flags &= ~0x80u;

    unsigned flags = this->flags;  // src: GUESS (medium) (effect flag word)
    EffectSetting* mgef = this->effect->baseEffect;  // src: GUESS (medium) (magic effect record)
    unsigned mflags = mgef->data.flags;  // src: GUESS (medium) (magic effect flags)
    if (!test_bit1(mflags)) {
        if ((mflags & 0x600) == 0)
            taperValue = mgef->data.taperDuration;
        if (fabsf(taperValue) > 0.0001f) {
            flags &= ~0x200u;
            goto set_flags;
        }
    }
    flags |= 0x200u;
set_flags:
    this->flags = flags;

    MagicItem* target = this->spell;  // src: GUESS (medium) (owner object)
    if (target != 0 && (char)target->formType == 0x2e) {
        bool ok = TESForm_IsCreated((char*)target);  // src: GUESS (low) (validity result)
        if (ok) {
            BGSSaveLoadGame* mgr = pSaveLoadGame;  // src: GUESS (medium) (global manager)
            if (mgr == 0 || !test_bit1(mgr->globalFlags)) {
                BGSCreatedObjectManager_IncrementRef(BGSCreatedObjectManager_pInstance, (char*)this->spell);
            }
        }
    }
    return this;
}

// sub_1405bac30  name: ActiveEffect::StopHitEffects  // src: LE_MAP (?StopHitEffects@ActiveEffect@@QAEXXZ, LE matcher callgraph pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1405bac30 -- stop and free all hit effects of a reference process (`self`).
// Visits every hit effect in the BSSimpleList at self+0x60 with an on-stack StopHitEffectsVisitor
// (vtbl 1418f5d20; vfunc 1(effect, true) returns 1 to continue), then empties the list (each detached
// 0x10-byte node goes through sub_140419db0(node, 0, 0) + sized delete), destroys the list object
// (its destructor's clear loop deletes remaining nodes via sub_1405bea30(node, 1)), frees it (0x10) and
// clears the pointer.
void ActiveEffect::StopHitEffects() {
    SKD_FN(1405bac30);
    Visitor vis;
    vis.vtbl = vtbl_1418f5d20;
    Visitor& v = vis;
    int r = 1;
    for (Node* n = ((Node*)this->hitEffects); n && (n->next || n->item) && r == 1; n = n->next)
        r = ((int (*)(Visitor*, void*, bool))(*(const MagicTarget__ForEachActiveEffectVisitor_vtbl**)(&v))->Accept)(&v, n->item, true);  // class: GUESS (confidence: medium) (read, not recorded)
    Node* list = ((Node*)this->hitEffects);
    if (!list) return;
    while (Node* n = list->next) {
        Node* nx = n->next;
        n->next = 0;
        delete (Effect_1405bac30*)list->next;
        list->next = nx;
    }
    list->item = 0;
    if ((list = ((Node*)this->hitEffects)) != 0) {
        while (Node* n = list->next) {
            Node* nx = n->next;
            n->next = 0;
            if (list->next) BSSimpleList_DeletingDtor(list->next, 1);
            list->next = nx;
        }
        list->item = 0;
        operator_delete_sized(list, 0x10);
    }
    this->hitEffects = nullptr;
}

// sub_1405bb320  name: ActiveEffect::SetEnchantmentSource  // src: FO4_PDB (ActiveEffect::SetEnchantmentSource, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.29; callees same 0, other 0)
unsigned ActiveEffect::SetSourceAndFlag100(TESObjectARMO* source /* src: GUESS (medium) */, char enable /* src: GUESS (medium) */) {
    SKD_FN(1405bb320);
    // source is stored as a raw 64-bit value into the TESBoundObject* slot
    this->source = source;
    unsigned flags = this->flags;
    unsigned clearedFlags = flags & ~0x100u;  // src: GUESS (low)
    unsigned newFlags = flags | 0x100u;  // src: GUESS (low)
    if (!enable)
        newFlags = clearedFlags;
    this->flags = newFlags;
    return clearedFlags;  // src: GUESS (low)
}

// sub_1405bb6c0  name: ActiveEffect::EvaluateConditions  // src: COMMONLIB (vtable slot 0x5: virtual void EvaluateConditions(float a_delta, bool a_forceUpdate))
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int ActiveEffect::EvaluateConditions(float delta, char forceUpdate) {
    SKD_FN(1405bb6c0);
    bool wasActive = (this->flags & 0x8000) == 0;
    ActiveEffect_EvaluateConditions_bb470(this, delta, forceUpdate);
    unsigned int conditionStatus = this->conditionStatus;
    if (conditionStatus) {
        unsigned int flags = this->flags;
        if ((flags & 0x8000) && (flags & 0x20000) && !(flags & 0x40000))
            this->flags = flags & 0xFFFCFFFF;
    }
    unsigned int reloadedFlags = this->flags;
    unsigned int newFlags = reloadedFlags | 0x8000;
    unsigned int result = reloadedFlags & 0xFFFF7FFF;
    if (conditionStatus)
        newFlags = result;
    this->flags = newFlags;
    if ((newFlags & 0x8000) && wasActive)
        return ((unsigned int (*)(char*))ActiveEffect_StopHitEffects)((char*)this);
    return result;
}

// sub_1405bb9d0  name: ActiveEffect::SaveGame  // src: COMMONLIB (vtable slot 0x8: virtual void SaveGame(BGSSaveFormBuffer* a_buf))
void ActiveEffect::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405bb9d0);
    TESObjectREFR* handleObj = 0;  // src: GUESS (low) out-param of GetSmartPointer
    unsigned savedFlags;  // src: GUESS (medium) flags with bits 0xC00 cleared
    unsigned casterHandle;  // src: GUESS (medium)
    unsigned hitCount;  // src: GUESS (medium) number of written hit effects
    unsigned hitCountPos;  // src: GUESS (low) stream position of hit count
    unsigned targetRefId;  // src: GUESS (low)
    char hitFlag;  // src: GUESS (low)

    Put((char*)buf, &this->elapsedSeconds, 4);
    Put((char*)buf, &this->magnitude, 4);
    Put((char*)buf, &this->duration, 4);
    savedFlags = this->flags & 0xFFFFF3FFu;
    Put((char*)buf, &savedFlags, 4);
    casterHandle = this->caster;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&casterHandle, (char**)&handleObj);
    TESObjectREFR* refObj = handleObj;  // src: GUESS (low)
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)refObj, 0);
    if (refObj) {
        BSHandleRefObject* refHolder = &static_cast<BSHandleRefObject&>(*refObj);  // src: GUESS (low) embedded ref-counted holder
        if ((((unsigned)_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1) & 0x3FF) == 0)
            refHolder->DeleteThis();
    }
    MagicTarget* targetObj = this->target;  // src: GUESS (medium)
    if (targetObj)
        targetRefId = MagicTarget_GetMagicTargetFormID((char*)targetObj);
    else
        targetRefId = 0;
    BGSSaveGameBuffer_SaveFormID_39a80(buf, targetRefId, 0);
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)this->displacementSpell, 0);
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)this->source, 0);
    hitCount = 0;
    hitCountPos = buf->StartVariableSizedValue();
    for (clib::BSSimpleList<ReferenceEffect*>* hitNode = (clib::BSSimpleList<ReferenceEffect*>*)this->hitEffects; hitNode; hitNode = hitNode->next) {  // src: GUESS (medium) BSSimpleList walk
        ReferenceEffect* hitEffect = (ReferenceEffect*)hitNode->item;  // src: GUESS (medium)
        if (hitEffect) {
            hitFlag = ((char (*)(char*))(*(const ReferenceEffect_vtbl**)hitEffect)->GetType)((char*)hitEffect);
            Put((char*)buf, &hitFlag, 1);
            hitEffect->SaveGame(buf);
            ++hitCount;
        }
    }
    buf->WriteVariableSizedInt(hitCount, hitCountPos);
    Put((char*)buf, &this->conditionStatus, 4);
    Put((char*)buf, &this->usUniqueID, 2);
    ((ReferenceEffectController*)&this->hitEffectController)->SaveGame(buf);
    Put((char*)buf, &this->castingSource, 4);
}

// sub_1405bc030  name: ActiveEffect::FinishLoadGame  // src: COMMONLIB (vtable slot 0xa: virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf))
unsigned long long ActiveEffect::FinishLoadGame(BGSLoadGameBuffer* buf /* src: COMMONLIB (high) */) {
    SKD_FN(1405bc030);
    EffectSetting* effectBase = this->effect->baseEffect;  // src: GUESS (low)
    u64 result = effectBase->data.flags >> 12;  // src: GUESS (low)
    if (effectBase->data.flags & 0x1000)
        this->StartSound();
    for (clib::BSSimpleList<ReferenceEffect*>* node = (clib::BSSimpleList<ReferenceEffect*>*)this->hitEffects; node; node = node->next) {  // src: GUESS (medium)
        BSTempEffect* entry = (BSTempEffect*)(node->item);  // src: GUESS (medium)
        if (entry) {
            entry->FinishLoadGame(buf);
            ProcessLists_AddTempEffect(ProcessLists_pInstance, entry);
        }
    }
    return result;
}

// sub_1405bc8a0  name: ActiveEffect::Compare  // src: COMMONLIB (vtable slot 0xc: virtual std::int32_t Compare(ActiveEffect* a_otherEffect))
int ActiveEffect::Compare(ActiveEffect* apCompare /* name src: FO4_PDB */) {
    SKD_FN(1405bc8a0);
    char selfKeyBuf[256];  // src: GUESS (low)
    char otherKeyBuf[304];  // src: GUESS (low)
    Effect* effect = this->effect;
    float otherMagnitude = 1000.0f;  // src: GUESS (medium)
    int effectFlags = ((EffectSetting*)effect->baseEffect)->data.flags;  // src: GUESS (medium)
    float selfDuration;  // src: GUESS (medium)
    if ((effectFlags & 0x200) != 0)
        selfDuration = 1000.0f;
    else
        selfDuration = this->duration;
    float selfMagnitude;  // src: GUESS (medium)
    if ((effectFlags & 0x400) != 0)
        selfMagnitude = 1000.0f;
    else
        selfMagnitude = this->GetMagnitude();
    char* selfName = SkipIDTagPrefix((char**)EffectItem_GetEffectName((char*)effect));  // src: GUESS (medium)
    crt_sprintf_s_18990(selfKeyBuf, 0x100, "%c%.30s%.1f%.1f", 0x41, selfName, selfMagnitude, selfDuration);  // src: GUESS (low)

    Effect* otherEffectBase = apCompare->effect;  // src: GUESS (medium)
    int otherFlags = (otherEffectBase->baseEffect->data.flags);  // src: GUESS (medium)
    float otherDuration;  // src: GUESS (medium)
    if ((otherFlags & 0x200) != 0)
        otherDuration = 1000.0f;
    else
        otherDuration = apCompare->duration;
    if ((otherFlags & 0x400) == 0)
        otherMagnitude = apCompare->GetMagnitude();
    char* otherName = SkipIDTagPrefix((char**)EffectItem_GetEffectName((char*)otherEffectBase));  // src: GUESS (medium)
    crt_sprintf_s_18990(otherKeyBuf, 0x100, "%c%.30s%.1f%.1f", 0x41, otherName, otherMagnitude, otherDuration);  // src: GUESS (low)
    return _stricmp(selfKeyBuf, otherKeyBuf);  // src: GUESS (low)
}

// sub_1405bccd0  name: ActiveEffect::~ActiveEffect  // src: GUESS (confidence: medium) (destructor body, vtable set first)
// sub_1405bccd0 -- ActiveEffect destructor body: set vtable, release the cast data (+0x50), drop
// the scripted state (+0x28) if present, release the effect-setting hook when the owner (+0x40)
// is of kind '.' and the global flag allows it, drop the shared ref (+0x38, atomic) and
// destroy the base sub-object (+8) by tail call.
void ActiveEffect::Destruct_1405bccd0() noexcept {
    SKD_FN(1405bccd0);
    ((void**)this)[0] = vtbl_1418f5b98;
    // sub_1405bac30 = ActiveEffect::StopHitEffects; only when a target is bound
    if (this->target != nullptr) this->StopHitEffects();  // retail 0x1405bccf8: rcx = ((void**)this) (untouched)
    // persistentSound is BSSoundHandle (IsValid / Stop / Release)
    if (BSSoundHandle_IsValid((int*)&this->persistentSound) != 0) {
        BSSoundHandle_Stop((int*)&this->persistentSound);
        BSSoundHandle_NonForwardingRelease((int*)&this->persistentSound);
    }
    MagicItem* owner = this->spell;  // src: GUESS (low)
    if (owner != 0 && (char)owner->formType == 0x2e) {
        if (TESForm_IsCreated((char*)owner) != 0) {
            // global flag gates the release of the effect-setting hook
            if (pSaveLoadGame == 0 || (((pSaveLoadGame->globalFlags >> 1) & 1) == 0)) {
                BGSCreatedObjectManager_DecrementRef((long long)(*(void**)&BGSCreatedObjectManager_pInstance), (long long*)this->spell);
            }
        }
    }
    NiNode* shared = this->sourceNode;  // src: GUESS (low)
    if (shared != 0) {
        // drop the shared ref; last reference destroys the object via vtable slot 1
        if (_InterlockedExchangeAdd((volatile long*)&shared->_refCount, -1) == 1) {
            shared->DeleteThis();
        }
    }
    ReferenceEffectController_dtor_dc640(&this->hitEffectController);
}

// sub_1405bcda0  name: ActiveEffect::CanFinish  // src: COMMONLIB (vtable slot 0x16: virtual bool CanFinish())
// sub_1405bcda0: flag-gated predicate; if (flags&0x60) && !(flags&0x8000) returns sub_140150310(self->+0x40)
bool ActiveEffect::CanFinish() {
    SKD_FN(1405bcda0);
    unsigned v = this->flags;
    if ((v & 0x60) == 0)
        return true;
    if ((v & 0x8000) != 0)
        return true;
    bool r = this->spell->IsPermanent();
    if (r)
        return true;
    return r;
}

// sub_1405bd510  name: ActiveEffect::StartSound  // src: LE_MAP (?StartSound@ActiveEffect@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405bd510 -- refresh cached 3-field value (+0x28 dword, +0x2c byte, +0x30 dword) from a lookup, when flag bit12 of the owner is set
void ActiveEffect::StartSound() {
    SKD_FN(1405bd510);
    BGSSoundDescriptorForm* lookupEntry = (BGSSoundDescriptorForm*)EffectSetting_GetSound(this->effect->baseEffect, 5);  // src: GUESS (medium)
    int soundLevel = 0;  // src: GUESS (low)
    int levelTmp = soundLevel;  // src: GUESS (low)
    if (lookupEntry) levelTmp = lookupEntry->formID;
    if (levelTmp != 0 && this->target != nullptr &&
        this->spell->GetSpellType() != 4) {
        unsigned char soundAssumeSuccess = 0;  // src: GUESS (medium)
        unsigned soundID = 0xffffffffu;  // src: GUESS (high)
        Actor* audioHandle = (Actor*)MagicTarget_GetTargetAsActor(this->target);  // src: GUESS (low)
        unsigned effectFlags = this->effect->baseEffect->data.flags >> 0xc;  // src: GUESS (medium)
        unsigned char flagBit12 = (unsigned char)effectFlags & 1;  // src: GUESS (high)
        struct {
            unsigned a;
            unsigned char b;
            unsigned c;
        } handle;  // src: GUESS (medium)
        if (audioHandle == nullptr) {
            // no audio handle yet: place a fresh sound at the target's position
            Struct_1405bd510_targetRef* targetRef = (Struct_1405bd510_targetRef*)(long long)this->target->GetTargetStatsObject();  // src: GUESS (medium)
            if (targetRef) {
                handle.a = 0xffffffffu;
                handle.b = 0;
                handle.c = 0;
                BSAudio* audioMgr = (BSAudio*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high)
                BSAudioManager_GetSoundHandleByNumericID(audioMgr, &handle, levelTmp, (unsigned)flagBit12 << 0xb | 0x11);  // src: GUESS (low)
                BSSoundHandle_SetPosition_c99c0(&handle, targetRef->posX, targetRef->posY, targetRef->posZ);
                BSSoundHandle_Play(&handle);
            }
        } else {
            Struct_1405bd510_playResult* playResult = (Struct_1405bd510_playResult*)Actor_PlayASound(audioHandle, &handle, levelTmp, flagBit12, (unsigned)flagBit12 * 0x800 + 0x11, 0);  // src: GUESS (medium)
            soundID = ((unsigned*)playResult)[0];
            soundAssumeSuccess = playResult->soundAssumeSuccess;
            soundLevel = ((unsigned*)playResult)[2];
        }
        if ((effectFlags & 1) != 0) {
            // replace the cached sound handle only when bit12 is set
            if (BSSoundHandle_IsValid((int*)&this->persistentSound)) {
                BSSoundHandle_Stop((int*)&this->persistentSound);
                BSSoundHandle_NonForwardingRelease((int*)&this->persistentSound);
            }
            this->persistentSound.soundID = soundID;
            *(unsigned char*)&this->persistentSound.assumeSuccess = soundAssumeSuccess;
            this->persistentSound.state = soundLevel;
        }
    }
}

// sub_1405bd6b0  name: ActiveEffect::InRange  // src: LE_MAP (?InRange@ActiveEffect@@QBE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 4.1)
// sub_1405bd6b0: vtable-gated effect refresh; sets TLS tag 0x5f, tears down/rebuilds the effect list at a1+0x60.
__int64 ActiveEffect::InRange() {
    SKD_FN(1405bd6b0);
    ValueModifierEffect* self /* src: GUESS (medium) */ = (ValueModifierEffect*)this;
    ActiveEffect* const effect = self;  // src: GUESS (medium)
    __int64 refHandle = (long long)((ReferenceEffectController*)&self->hitEffectController)->GetHitEffectArt();  // src: GUESS (low)
    if (!refHandle)
        refHandle = (long long)((ReferenceEffectController*)&self->hitEffectController)->GetHitEffectShader();
    if (refHandle) {
        refHandle = PlayerCharacter_AllowHitEffects(effect);  // src: GUESS (low)
        if ((char)refHandle) {
            TESObjectREFR* visualsTarget = effect->GetVisualsTarget();  // src: GUESS (medium)
            ActiveEffectReferenceEffectController_SetTarget((char*)&self->hitEffectController, visualsTarget);
            if (TaskQueueInterface_ShouldUseTaskQueue()) {
                TaskQueueInterface_PostPointerMessage(TaskQueueInterface_pInstance, self);
                return 0;
            } else {
                unsigned* tlsSlot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
                TagScope_1405bd6b0 tag(tlsSlot, 0x5f);  // src: GUESS (medium) (scope restores old TLS value)
                clib::BSSimpleList<ReferenceEffect*>* hitList = (clib::BSSimpleList<ReferenceEffect*>*)effect->hitEffects;  // src: GUESS (medium)
                if (hitList) {
                    // Drain the existing list: unlink each node and release its payload.
                    Struct_1405bd6b0_nextNode* nextNode;  // src: GUESS (low)
                    unsigned long long* nextLink;  // src: GUESS (low)
                    clib::BSSimpleList<ReferenceEffect*>* hitRef;  // src: GUESS (low)
                    for (nextNode = (Struct_1405bd6b0_nextNode*)hitList->next; nextNode; *(unsigned long long*)& hitList->next = (unsigned long long)nextNode) {
                        nextLink = &nextNode->next;
                        nextNode = (Struct_1405bd6b0_nextNode*)*nextLink;
                        *nextLink = 0;
                        hitRef = hitList->next;
                        if (hitRef) {
                            BSSimpleList_void_RemoveAll((clib::BSSimpleList<void*>*)hitRef, nullptr, nullptr);
                            ((void (*)(char*, unsigned))operator_delete_sized)((char*)hitRef, 0x10);
                        }
                    }
                    hitList->item = 0;
                } else {
                    // Lazily create the list head on first use.
                    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                    clib::BSSimpleList<ReferenceEffect*>* newList = (clib::BSSimpleList<ReferenceEffect*>*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                    if (newList) {
                        newList->item = 0;
                        newList->next = 0;
                    } else {
                        newList = nullptr;
                    }
                    *(unsigned long long**)&effect->hitEffects = (unsigned long long*)newList;
                }
                ReferenceEffect_InstantiateHitEffects((char*)&self->hitEffectController, (Node_1405bd6b0*)effect->hitEffects);
            }
        }
    }
    return refHandle;  // src: GUESS (low)
}

// sub_1405beac0  name: ActiveEffect::~ActiveEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~ActiveEffect())
// ActiveEffect scalar deleting dtor (sub_1405beac0): resets vtable, releases members, frees 0x90 block if flag&1.
ActiveEffect* ActiveEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405beac0);
    *(void**)this = ActiveEffect_vftable;
    if (this->target) this->StopHitEffects();
    if (BSSoundHandle_IsValid((int*)&this->persistentSound)) {
        BSSoundHandle_Stop((int*)&this->persistentSound);
        BSSoundHandle_NonForwardingRelease((int*)&this->persistentSound);
    }
    MagicItem* spellData /* src: GUESS (low) */ = this->spell;
    if (spellData && (char)spellData->formType == 0x2e && TESForm_IsCreated((char*)spellData) &&
        (!pSaveLoadGame || (pSaveLoadGame->globalFlags & 2) == 0)) {
        BGSCreatedObjectManager_DecrementRef(((long long)BGSCreatedObjectManager_pInstance), (long long*)this->spell);
    }
    NiNode* p /* src: GUESS (medium) */ = this->sourceNode;
    if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
        p->DeleteThis();
    ReferenceEffectController_dtor_dc640(&this->hitEffectController);
    if (flags & 1)
        ((void (*)(char*, unsigned))&operator_delete_sized)((char*)this, 0x90);
    return this;
}

// sub_1405bad70  name: ActiveEffect::CheckTargetActorsOnly  // src: FO4_PDB (ActiveEffect::CheckTargetActorsOnly, exact hash of the masked bytes, unique on both sides)
// sub_1405bad70: returns true if *a1 is non-null and sub_1405d26e0(*a1) returns non-null.
// static
bool ActiveEffect::CheckTargetActorsOnly(Actor** arArgs /* name src: FO4_PDB */) {
    SKD_FN(1405bad70);
    Actor* actor = *arArgs;  // src: GUESS (medium)
    return actor && ((Actor * (*)(Obj * p)) MagicTarget_GetTargetAsActor)((Obj*)actor) != 0;
}

// sub_1405bb070  name: ActiveEffect::GetVisualsTarget  // src: COMMONLIB (vtable slot 0x3: virtual TESObjectREFR* GetVisualsTarget())
// sub_1405bb070: calls vfunc +0x10 on the object at [this+0x50] if non-null, else returns 0.
uint64_t ActiveEffect::GetVisualsTarget_1405bb070() {
    SKD_FN(1405bb070);
    MagicTarget* obj = this->target;
    if (obj)
        return (uint64_t)obj->GetTargetStatsObject();
    return 0;
}

// sub_1405bb470  name: ActiveEffect::EvaluateConditions  // src: LE_MAP (?EvaluateConditions@ActiveEffect@@QAEXM_N@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405bb470: ActiveEffect time-sliced check -- once per whole step of the (lazily initialised) scale
// factor, or when forced, asks the caster's magic target whether a displace effect is applicable and caches
// the result in the state word at +0x80 (-1 = no target / invalid).
void ActiveEffect::EvaluateConditions_1405bb470(float delta /* src: GUESS (medium) */, char force /* src: GUESS (medium) */) {
    SKD_FN(1405bb470);
    if ((int)this->conditionStatus == -1)
        return;

    bool ok = false;  // src: GUESS (medium)
    if ((this->flags >> 7 & 1) || this->displacementSpell) {
        MagicTarget* target = this->target;  // src: GUESS (medium)
        if (target && target->GetTargetStatsObject())
            ok = true;
    }
    if (!ok) {
        *(int*)&this->conditionStatus = -1;
        return;
    }

    // refresh the lazily computed scale factor once per tick
    if (ActiveEffect_EvaluateConditions_bb470_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ActiveEffect_EvaluateConditions_bb470_guard);
        if (ActiveEffect_EvaluateConditions_bb470_guard == -1) {
            float v = 1.0f;  // src: GUESS (low)
            if (fabsf(fActiveEffectConditionUpdateInterval) > 0.000099999997f)
                v = 1.0f / fActiveEffectConditionUpdateInterval;
            g_ActiveEffect_EvaluateConditions_bb470_float = v;
            crt_Init_thread_footer(&ActiveEffect_EvaluateConditions_bb470_guard);
        }
    }

    // unforced calls only proceed when the step crosses a whole scale boundary
    if (!force) {
        float cur = this->elapsedSeconds;  // src: GUESS (medium)
        float startStep = floorf(cur * g_ActiveEffect_EvaluateConditions_bb470_float);
        float endStep = floorf((cur + delta) * g_ActiveEffect_EvaluateConditions_bb470_float);
        if (startStep == endStep)
            return;
    }

    uint32_t handle = this->caster;  // src: GUESS (medium)
    RefRelease ref;
    ref.p = 0;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &ref.p);
    MagicTarget* t = this->target;  // src: GUESS (medium)
    Effect* owner = this->effect;  // src: GUESS (low)
    TESObjectREFR* r = t->GetTargetStatsObject();  // src: GUESS (low)
    int result = 0;  // src: GUESS (medium)
    if (TESCondition_IsTrue_a6e20(&owner->conditions, r, ref.p)) {
        MagicTarget* displaceTarget = this->target;  // src: GUESS (medium)
        if (!displaceTarget) {
            result = 1;
        } else {
            FindAppropriateDisplaceEffect v;
            v.vftable = FindAppropriateDisplaceEffect_vftable;
            v.f08 = this->displacementSpell;
            v.f10 = this->spell;
            v.flag = 0;
            displaceTarget->VisitEffects((SkyrimVM__EffectEventRelayFunctor*)&v);
            if (!v.flag)
                result = 1;
        }
    }
    this->conditionStatus = result;
}

// sub_1405bc0b0  name: ActiveEffect::Revert  // src: COMMONLIB (vtable slot 0xb)
void ActiveEffect::Revert_1405bc0b0() {
    SKD_FN(1405bc0b0);
    this->castingSource = 4;
}

// sub_1405bc0d0  name: ActiveEffect::SaveActiveEffect  // src: FO4_PDB (order: between 1405bc0b0 and 1405bc830; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 181, here 170)
// sub_1405bc0d0: copies a2[8] into a1 via b00, stores a byte flag via f00, then calls the vtable slot +0x40 and finishes with de0.
// static
void ActiveEffect::SaveActiveEffect(BGSSaveGameBuffer* saveBuffer /* src: GUESS (high) */, ActiveEffect* effect /* src: GUESS (high) */) {
    SKD_FN(1405bc0d0);
    char flag;  // src: GUESS (medium)
    saveBuffer->WriteTag3((unsigned long long)effect->spell);
    flag = MagicItem_GetEffectItemIndex(effect->spell, effect->effect);
    saveBuffer->SaveDataEndian(&flag, 1);
    BGSSaveGameBuffer_SaveVariableSizedValue(saveBuffer, *(unsigned*)(*(char**)((char*)effect->effect + 0x10) + 0xC0));
    unsigned writeMarker = saveBuffer->StartVariableSizedValue();  // src: GUESS (low)
    unsigned posBefore = saveBuffer->bufferPosition;  // src: GUESS (medium)
    effect->SaveGame(saveBuffer);
    saveBuffer->WriteVariableSizedInt(saveBuffer->bufferPosition - posBefore, writeMarker);
}

// sub_1405bc2d0  name: ActiveEffect::SaveActiveEffectList  // src: LE_MAP (?SaveActiveEffectList@ActiveEffect@@SAXPAVBGSSaveFormBuffer@@PAV?$BSSimpleList@PAVActiveEffect@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 8.6)
// sub_1405bc2d0: walks a linked list of (item, next) nodes, emitting per-item records via vcall +0x40 and bracketing with sub_140639c70/sub_140639de0.
// static
void ActiveEffect::SaveActiveEffectList(BGSSaveGameBuffer* self /* src: GUESS (medium) */, void* itemList__p) {
    SKD_FN(1405bc2d0);
    Struct_1405bc2d0_itemList* itemList /* src: GUESS (medium) */ = (Struct_1405bc2d0_itemList*)itemList__p;
    BGSSaveGameBuffer* const saveBuf = self;  // src: GUESS (medium)
    unsigned recordCount = 0;  // src: GUESS (high)
    unsigned startPos = saveBuf->StartVariableSizedValue();  // src: GUESS (low) bracket open marker
    for (; itemList; itemList = (Struct_1405bc2d0_itemList*)itemList->next) {
        Struct_1405bc2d0_item* item = (Struct_1405bc2d0_item*)itemList->item;  // src: GUESS (medium)
        if (item) {
            ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)(
                (char*)self, item->spell, 0);
            char flag = MagicItem_GetEffectItemIndex((MagicItem*)item->spell,  // src: GUESS (low)
                                                     item->effect);  // src: GUESS (low)
            ((void (*)(BGSSaveGameBuffer*, const void*, unsigned int, int, int))BGSSaveGameBuffer_SaveDataEndian)(
                self, &flag, 1, 1, 0);
            BGSSaveGameBuffer_SaveVariableSizedValue(saveBuf, item->effect->baseEffect->unkC0);
            unsigned itemStart = saveBuf->StartVariableSizedValue();  // src: GUESS (low) per-item open marker
            int posBefore = saveBuf->bufferPosition;  // src: GUESS (medium) buffer pos before record
            ActiveEffect* activeItem = (ActiveEffect*)item;  // src: GUESS (medium) vtbl slot 8 = SaveGame
            (*(const ActiveEffect_vtbl**)(activeItem))->SaveGame(activeItem, self);
            saveBuf->WriteVariableSizedInt((int)saveBuf->bufferPosition - posBefore, itemStart);
            ++recordCount;
        }
    }
    saveBuf->WriteVariableSizedInt(recordCount, startPos);
}

// sub_1405bc750  name: ActiveEffect::FinishLoadActiveEffectList  // src: LE_MAP (?FinishLoadActiveEffectList@ActiveEffect@@SAXPAVBGSLoadFormBuffer@@PAV?$BSSimpleList@PAVActiveEffect@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 7.8)
// Walks the linked list at `list`; for each non-null item calls vtbl[+0x50](item, self).
// static
long long ActiveEffect::FinishLoadActiveEffectList(BGSLoadGameBuffer* self /* src: GUESS (low) */, void* list__p) {
    SKD_FN(1405bc750);
    Struct_1405bc750_node* list /* src: GUESS (medium) */ = (Struct_1405bc750_node*)list__p;
    long long ret;  // src: GUESS (medium)
    if (list) {
        Struct_1405bc750_node* node = list;  // src: GUESS (high)
        do {
            if (node->activeEffect)
                ret = node->activeEffect->FinishLoadGame(self);
            node = (Struct_1405bc750_node*)node->next;
        } while (node);
    }
    return ret;  // src: GUESS (low)
}

// sub_1405bc790  name: ActiveEffect::RevertActiveEffectList  // src: LE_MAP (?RevertActiveEffectList@ActiveEffect@@SAXPAVBGSLoadFormBuffer@@PAV?$BSSimpleList@PAVActiveEffect@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 10.9)
// sub_1405bc790: drains list, invokes vfunc +0x58 on each item, frees list nodes and releases items
// static
void ActiveEffect::RevertActiveEffectList(BGSLoadGameBuffer* self /* src: GUESS (low) */, Struct_1405bc790* listHead /* src: GUESS (medium) */) {
    SKD_FN(1405bc790);
    // vfunc slot 0x58 = index 0x0B, Revert(self, buf) in ActiveEffect_vtbl
    for (ActiveEffect* item = reinterpret_cast<ActiveEffect*>((char*)listHead->item); item != nullptr;  // src: GUESS (medium)
         item = reinterpret_cast<ActiveEffect*>((char*)listHead->item)) {
        item->Revert(self);
        ListNode* nextNode = reinterpret_cast<ListNode*>((char*)listHead->unk08);  // src: GUESS (medium)
        if (nextNode) {
            listHead->unk08 = nextNode->next;
            listHead->item = nextNode->item;
            delete nextNode;
        } else {
            listHead->item = nullptr;
        }
        TaskQueueInterface_QueueDeleteActiveEffect(TaskQueueInterface_pInstance, item);
    }
}

// sub_1405bdc20  name: ActiveEffect::FindNextUniqueID  // src: FO4_PDB (order: between 1405bd8f0 and 1405bebb0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 290, here 338)
// Collects used unique IDs into a BSScrapArray, sorts them, and returns the first unused uint16_t ID.
uint16_t ActiveEffect::FindNextUniqueID() {
    SKD_FN(1405bdc20);
    ActiveEffect* self = this;
    if (self->target == nullptr)
        return 0;

    CollectUsedUniqueIDsFunctor collector;  // src: GUESS (medium)
    collector.vftable = vtbl_1418f5c68;
    Opaque_1405bdc20_arrRef* arrRef = (Opaque_1405bdc20_arrRef*)&collector.ids.arr;  // src: GUESS (low)
    collector.ids.arr.pad0 = nullptr;
    collector.ids.arr.data = nullptr;
    collector.ids.arr.cap = 0;
    BSTArrayBase_ctor(&collector.ids.arr.size);

    {
        AllocFunctor alloc;  // src: GUESS (medium)
        alloc.vftable = vtbl_1417efb40;
        alloc.allocator = &collector.ids.arr;
        BSTArrayBase_InitialReserve(&collector.ids.arr.size, &alloc.vftable, 0x100u, 2u);
    }

    MagicTarget_VisitEffects(self->target, &collector);

    uint32_t usedCount = collector.ids.arr.size;  // src: GUESS (medium)
    if (usedCount > 1u) {
        QuickSortUInt16Array(&collector.ids.arr, &arrRef, 0u, usedCount - 1u);
        usedCount = collector.ids.arr.size;
    }

    uint16_t firstFree = 0;  // src: GUESS (medium)
    uint16_t prevId = 0;  // src: GUESS (low)
    uint32_t i = 0;  // src: GUESS (medium)
    uint16_t* ids = collector.ids.arr.data;  // src: GUESS (medium)

    if (usedCount != 0) {
        while (firstFree == 0) {
            uint16_t id = ids[i];  // src: GUESS (low)
            uint16_t nextGap = prevId + 1;  // src: GUESS (low)
            if (id <= (uint32_t)prevId + 1u) {
                nextGap = 0;
                prevId = id;
            }
            ++i;
            firstFree = nextGap;
            if (i >= usedCount) {
                if (nextGap != 0 || prevId >= 0xFFFFu)
                    break;
                firstFree = prevId + 1;
                break;
            }
        }
    } else {
        firstFree = prevId + 1;
    }

    return firstFree;  // src: GUESS (low)
}

// sub_1405bcde0  name: ActiveEffect::UpdateEffect  // src: FO4_PDB (order: between 1405bcda0 and 1405bd8f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1684, here 1827)
// sub_1405bcde0 -- ActiveEffect::Update(delta): drop the effect when its caster is out
// of range, run the first-update start (OnStart hooks, conditions, unique id for
// visual effects), advance the elapsed time clamped to the duration, run the per-frame
// update and the finish/dispel bookkeeping (stop hooks, sound stop, visual id release).
void ActiveEffect::UpdateEffect(float delta /* src: GUESS (high) */) {
    SKD_FN(1405bcde0);
    ActiveEffectView* self /* src: GUESS (high) */ = (ActiveEffectView*)this;
    unsigned h = self->casterHandle;  // src: GUESS (medium) handle copy for lookup
    RefPtr caster;  // src: GUESS (medium) caster reference
    ((void (*)(const unsigned*, void*))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&h, &caster);
    if (caster.p && ((self->flags >> 13) & 1)) {
        bool keep = false;  // src: GUESS (medium) still in range
        if (Actor_IsCasting(caster.p, self->target)) {
            int range = self->effect ? EffectItem_GetArea(self->effect) : 0;  // src: GUESS (medium) effect range
            Struct_1405bcde0_t* t;  // src: GUESS (low) host actor
            if (self->host && (t = (Struct_1405bcde0_t*)((void* (*)(void*))MagicTarget_GetTargetAsActor)(self->host)) != nullptr && (range > 0 || (char*)t == caster.p)) {
                float r = (float)range * fMagicUnitsPerFoot;  // src: GUESS (low) scaled range
                float dz = ((Struct_1405bcde0_p*)caster.p)->locationZ - t->locationZ;  // src: GUESS (low) delta z
                float dy = ((Struct_1405bcde0_p*)caster.p)->locationY - t->locationY;  // src: GUESS (low) delta y
                float dx = ((Struct_1405bcde0_p*)caster.p)->locationX - t->locationX;  // src: GUESS (low) delta x
                keep = r * r >= dx * dx + dy * dy + dz * dz;
            }
        }
        if (!keep) self->flags |= 0x40000;
    }
    unsigned fl = self->flags;  // src: GUESS (medium) flags snapshot
    if (!(fl >> 31)) {
        CallSlot<void>(&ActiveEffect_vtbl::EvaluateConditions, self, delta, delta == 0.0f);  // class: GUESS (confidence: medium) (read, not recorded)
        fl = self->flags;
    }
    if (!((fl >> 18) & 1)) {
        Opaque_1405bcde0_actor* actor = (Opaque_1405bcde0_actor*)self->target;  // src: GUESS (medium) target actor
        TESObjectREFR* casterObj = nullptr;  // src: GUESS (medium) caster object
        char* targetRef = nullptr;  // src: GUESS (medium) target reference
        if (char* host = self->host) {
            casterObj = (TESObjectREFR*)CallSlot<char*>(&MagicTarget_vtbl::GetTargetStatsObject, host);  // class: GUESS (confidence: medium) (read, not recorded)
            targetRef = (char*)((void* (*)(void*))MagicTarget_GetTargetAsActor)(host);
            fl = self->flags;
        }
        if (!(fl & 0x30000) && (~(unsigned char)(fl >> 15) & 1)) {
            bool deferred;  // src: GUESS (medium) start deferred until caster ready
            if (casterObj && !TESObjectREFR_Get3D2(casterObj)) {
                deferred = true;
                self->flags |= 0x20;
            } else {
                deferred = false;
                ActiveEffect_StartSound(self);
            }
            if (targetRef && ((Struct_1405bcde0_unk10*)(((Struct_1405bcde0_effect*)self->effect)->baseEffect))->perk)
                CallSlot<void>(&Actor_vtbl::ApplyTemporaryPerk, targetRef, ((Struct_1405bcde0_unk10*)(((Struct_1405bcde0_effect*)self->effect)->baseEffect))->perk);  // retail 0x1405bcdd: rdx = [[effect+0x10]+0x140] (tested non-null); class: GUESS (confidence: medium) (read, not recorded)
            CallSlot<void>(&ActiveEffect_vtbl::Start, self);  // class: GUESS (confidence: medium) (read, not recorded)
            if (!(self->flags & 0x60000)) {
                if (!(self->flags & 1) && !((mgefFlags(self) >> 27) & 1) && !CallSlot<bool>(&Actor_vtbl::GetMagicTarget, (char*)actor)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    if (deferred || MagicItem_IsLoading(self->target))
                        self->flags |= 0x40;
                    else if (!((self->flags >> 6) & 1))
                        ActiveEffect_InRange_bd6b0(self);
                }
                self->flags |= 0x10000;
            }
            Struct_1405bcde0_mgef* mgef = (Struct_1405bcde0_mgef*)((Struct_1405bcde0_effect*)self->effect)->baseEffect;  // src: GUESS (medium) magic effect form
            if (targetRef && mgef && ((mgef->effectFlags >> 22) & 1)) {
                unsigned short id = 0;  // src: GUESS (medium) unique visual id
                if (self->host) {
                    CollectIds f;  // src: GUESS (medium) collected used ids
                    f.vtbl = CollectUsedUniqueIDsFunctor_vftable;
                    Opaque_1405bcde0_ctx* ctx = (Opaque_1405bcde0_ctx*)&f.ids;  // src: GUESS (low) sort context
                    {
                        Functor a(&f.ids);
                        ((void (*)(void*, void*, unsigned, unsigned))BSTArrayBase_InitialReserve)(&f.ids.base, &a, 0x100, 2);
                    }
                    MagicTarget_VisitEffects(self->host, &f);
                    unsigned n = f.ids.base.size;  // src: GUESS (medium) used id count
                    if (n > 1) {
                        ((void (*)(void*, void*, unsigned, unsigned))QuickSortUInt16Array)(&f.ids, &ctx, 0, n - 1);
                        n = f.ids.base.size;
                    }
                    unsigned short last = 0;  // src: GUESS (low) previous used id
                    unsigned i = 0;  // src: GUESS (low) scan index
                    if (n) {
                        do {
                            if (id) goto chosen;
                            unsigned v = f.ids.data[i];  // src: GUESS (low) current used id
                            unsigned short cand = last + 1;  // src: GUESS (low) candidate id
                            if (v <= (unsigned)last + 1) {
                                cand = id;
                                last = v;
                            }
                            id = cand;
                        } while (++i < n);
                        if (id || last >= 0xffff) goto chosen;
                    }
                    id = last + 1;
                chosen:;
                }
                self->visualId = id;
                if (id) announceVisual(self, targetRef, true);
            }
        }
        fl = self->flags;
        if (!((fl >> 18) & 1)) {
            float dur = self->duration;  // src: GUESS (medium) effect duration
            if (dur > 0.0f && !(fl & 0x4100) && self->elapsed + delta > dur) {
                delta = dur - self->elapsed;
                self->elapsed = dur;
            } else {
                self->elapsed = delta + self->elapsed;
            }
            if (~(unsigned char)(fl >> 15) & 1) {
                bool pendStart = (fl >> 6) & 1;  // src: GUESS (medium) pending start flag
                bool pendFinish = (fl >> 5) & 1;  // src: GUESS (medium) pending finish flag
                if ((pendStart || pendFinish) && (!casterObj || TESObjectREFR_Get3D2(casterObj))) {
                    if (pendStart) {
                        ActiveEffect_InRange_bd6b0(self);
                        self->flags &= ~0x40u;
                    }
                    if (pendFinish) {
                        ActiveEffect_StartSound(self);
                        self->flags &= ~0x20u;
                    }
                }
                CallSlot<void>(&ActiveEffect_vtbl::Update, self, delta);  // class: GUESS (confidence: medium) (read, not recorded)
                fl = self->flags;
            }
            if (!((fl >> 18) & 1)) {
                bool expired;  // src: GUESS (medium) effect has run its course
                if (!(fl & 0x4100) && (((mgefFlags(self) >> 9) & 1) || !(self->duration > self->elapsed)))
                    expired = true;
                else
                    expired = targetRef && CallSlot<bool>(&TESObjectREFR_vtbl::IsDead, targetRef, true) && CallSlot<bool>(&ActiveEffect_vtbl::ShouldDispelOnDeath, self);  // class: GUESS (confidence: medium) (read, not recorded)
                if (expired) {
                    self->flags |= 0x40000;
                    fl = self->flags;
                } else {
                    fl = self->flags & ~0x40000u;
                    self->flags = fl;
                }
            }
        }
    }
    if (((fl >> 16) & 1) && (((fl >> 18) & 1) || !(~(unsigned char)(fl >> 15) & 1)) && !((fl >> 17) & 1)) {
        if (CallSlot<bool>(&ActiveEffect_vtbl::CanFinish, self)) {  // class: GUESS (confidence: medium) (read, not recorded)
            char* targetRef = nullptr;  // src: GUESS (medium) target reference for dispel
            if (self->host) {
                targetRef = (char*)((void* (*)(void*))MagicTarget_GetTargetAsActor)(self->host);
                if (targetRef && ((Struct_1405bcde0_unk10*)(((Struct_1405bcde0_effect*)self->effect)->baseEffect))->perk)
                    CallSlot<void>(&Actor_vtbl::RemoveTemporaryPerk, targetRef);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            CallSlot<void>(&ActiveEffect_vtbl::Finish, self);  // class: GUESS (confidence: medium) (read, not recorded)
            self->flags |= 0x20000;
            ((void (*)(void*))ActiveEffect_StopHitEffects)(self);
            if (((bool (*)(void*))BSSoundHandle_IsValid)(self->sound)) ((void (*)(void*))BSSoundHandle_Stop)(self->sound);
            if (self->visualId && targetRef) announceVisual(self, targetRef, false);
        } else {
            self->flags &= ~0x40000u;
        }
    }
}

// sub_1405bb950  name: ActiveEffect::EnableAudioVisuals  // src: FO4_PDB (ActiveEffect::EnableAudioVisuals; confidence: medium; stands at the same place in 1 paired function; size 1.29)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int ActiveEffect::EnableAudioVisuals(char* b) {
    SKD_FN(1405bb950);
    char* a = (char*)this;
    unsigned int oldFlags = *(unsigned int*)(a + 0x7c);
    *(unsigned int*)(a + 0x7c) = (((unsigned char)(unsigned long long)(b) != 0) ? (unsigned int)((((unsigned char)(unsigned long long)(b) != 0) ? (unsigned int)((((unsigned char)(unsigned long long)(b) != 0) ? (unsigned int)(oldFlags & 0xfffffffbu) : (unsigned int)(oldFlags | 0x4u)) & 0xfffffffdu) : (unsigned int)((((unsigned char)(unsigned long long)(b) != 0) ? (unsigned int)(oldFlags & 0xfffffffbu) : (unsigned int)(oldFlags | 0x4u)) | 0x2u)) & 0xfffffff7u) : (unsigned int)((((unsigned char)(unsigned long long)(b) != 0) ? (unsigned int)((((unsigned char)(unsigned long long)(b) != 0) ? (unsigned int)(oldFlags & 0xfffffffbu) : (unsigned int)(oldFlags | 0x4u)) & 0xfffffffdu) : (unsigned int)((((unsigned char)(unsigned long long)(b) != 0) ? (unsigned int)(oldFlags & 0xfffffffbu) : (unsigned int)(oldFlags | 0x4u)) | 0x2u)) | 0x8u));
    return (unsigned int)((((unsigned char)(unsigned long long)(b) != 0) ? (unsigned int)((((unsigned char)(unsigned long long)(b) != 0) ? (unsigned int)(oldFlags & 0xfffffffbu) : (unsigned int)(oldFlags | 0x4u)) & 0xfffffffdu) : (unsigned int)((((unsigned char)(unsigned long long)(b) != 0) ? (unsigned int)(oldFlags & 0xfffffffbu) : (unsigned int)(oldFlags | 0x4u)) | 0x2u)) & 0xfffffff7u);
}
