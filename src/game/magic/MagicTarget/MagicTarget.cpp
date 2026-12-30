// MagicTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicTarget.h
#include "types/NiRefObject.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"
#include "types/Character.h"
#include "skd_ints.h"
#include "types/MagicItem.h"
#include "types/Struct_14017f550.h"
#include "types/MagicTargetEffectNode.h"
#include "types/MagicTarget.h"
#include "types/TESObjectARMO.h"
#include "types/ActiveEffect.h"
#include "types/SpellItem.h"
#include <windows.h>
#include "types/Effect.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/EffectSetting.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include "types/TESImageSpaceModifier.h"
#include "types/PlayerCharacter.h"
#include "types/TESForm.h"
#include "types/SkyrimVM__EffectEventRelayFunctor.h"
#include "mem_tag_field_vcall.h"
#include "try_catch_rethrow_wrapper.h"
#include "global_names.h"  // global names
#include "types/ImageSpaceModifierInstanceForm.h"
#include "types/Struct_1407dfa20.h"
#include "types/MagicTargetData.h"
#include "types/BaseExtraList.h"

namespace {
// Struct_p_a0_14: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_14 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1405d1da0_arData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405d1da0_arData {
    unsigned char _pad_0[0x10];
    char* baseEffect;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_1405d1760_vt0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d1760_vt0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405d1760_vt0) == 0x10, "Struct_1405d1760_vt0 layout");
}

namespace {
struct Struct_1405d2080_magicItem;
}
namespace {
// Struct_1405d2080_eff: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d2080_eff {
    unsigned char _pad_0[0x34];
    unsigned int caster;  // 34  src: GUESS (low) (field of ActiveEffect)
    unsigned char _pad_38[0x8];
    Struct_1405d2080_magicItem* magicItem;  // 40  src: GUESS (low)
    void* effect;                        // 48  src: GUESS (low) (field of ActiveEffect)
    char* target;                        // 50  src: GUESS (low) (field of ActiveEffect)
    void* source;                        // 58  src: GUESS (low) (field of ActiveEffect)
    unsigned char _pad_60[0x1C];
    unsigned int flags;  // 7C  src: GUESS (low) (field of ActiveEffect)
};
static_assert(sizeof(Struct_1405d2080_eff) == 0x80, "Struct_1405d2080_eff layout");
}

namespace {
// Struct_1405d2080_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d2080_other {
    unsigned char _pad_0[0x40];
    char* unk40;                        // 40
    void* effect;                        // 48  src: GUESS (low) (field of ActiveEffect)
    unsigned char _pad_50[0x18];
    char* spell;  // 68  src: GUESS (low)
    unsigned char _pad_70[0xC];
    unsigned int flags;  // 7C  src: GUESS (low) (field of ActiveEffect)
};
static_assert(sizeof(Struct_1405d2080_other) == 0x80, "Struct_1405d2080_other layout");
}

namespace {
// Struct_1405d2080_magicItem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d2080_magicItem {
    unsigned char _pad_0[0x140];
    void* unk140;  // 140
};
static_assert(sizeof(Struct_1405d2080_magicItem) == 0x148, "Struct_1405d2080_magicItem layout");
}

namespace {
// Struct_1405d2750_spell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d2750_spell {
    unsigned char _pad_0[0x140];
    void* addictionSpell;                       // 140  src: GUESS (medium)
    float addictionChance;                       // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_1405d2750_spell) == 0x150, "Struct_1405d2750_spell layout");
}

// Opaque_1405d19b0_matchKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d19b0_matchKey;

namespace {
struct Struct_1405d0e30_head;
struct Struct_1405d1da0_inner;
}

// Opaque_1405ca4c0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ca4c0_owner;

// Opaque_1405d1390_nextNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d1390_nextNode;

// Opaque_1405d2080_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d2080_form;

// Opaque_1405d2080_spell: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d2080_spell;

namespace {
// Struct_1405d0e30_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d0e30_head {
    void* unk00;                        // 00
    Struct_1405d0e30_head* unk08;       // 08
};
static_assert(sizeof(Struct_1405d0e30_head) == 0x10, "Struct_1405d0e30_head layout");
}

namespace {
// Struct_1405d1da0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d1da0_inner {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (low) (field of EffectSetting)
    unsigned char _pad_18[0xC4];
    unsigned int resistActorValue;  // DC  src: GUESS (low)
};
static_assert(sizeof(Struct_1405d1da0_inner) == 0xE0, "Struct_1405d1da0_inner layout");
}

namespace {
// Struct_1405d1da0_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d1da0_p2 {
    unsigned char _pad_0[0x10];
    Struct_1405d1da0_inner* effectSetting;  // 10  // src: FO4_PDB (confidence: medium) (EffectItem::pEffectSetting)
};
static_assert(sizeof(Struct_1405d1da0_p2) == 0x18, "Struct_1405d1da0_p2 layout");
}

namespace {
// Struct_1405d0db0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d0db0_node {
    void* activeEffect;                                  // 00  src: GUESS (low)
    Struct_1405d0db0_node* postUpdateDispelList;  // 08  // src: FO4_PDB (confidence: high) (MagicTarget::pPostUpdateDispelList)
};
static_assert(sizeof(Struct_1405d0db0_node) == 0x10, "Struct_1405d0db0_node layout");
}

namespace {
// Struct_1405d1390_listNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d1390_listNode {
    long long effect;                    // 00  src: GUESS (medium)
    Struct_1405d1390_listNode* next;   // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d1390_listNode) == 0x10, "Struct_1405d1390_listNode layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417e9940[];
extern "C" char DAT_1418f8d30[];
namespace {
struct Ev {
    void* vtbl;  // src: GUESS (medium)
    SpellItem* ctx;  // src: GUESS (low)
    int flags;  // src: GUESS (low)
    void* extra0;  // src: GUESS (low)
    void* extra1;  // src: GUESS (low)
    void* owner;  // src: GUESS (low)
    int extra2;  // src: GUESS (low)
};
}
extern "C" bool EffectItem_Compare(Effect* self, Effect* b);  // 140148680
extern "C" int DAT_14219e55c;
namespace {
struct Node {
    void* data;
    Node* next;
};
__forceinline bool Bit12(ActiveEffect* e) { return (e->flags >> 0x12) & 1; }
}
extern "C" void* ActiveEffect_QEffectSetting(void*);  // 1405bb090
extern "C" char DAT_1418f8e58[];
namespace {
struct DispelFunctorRef {
    void** vptr;
    unsigned char flag;
    ~DispelFunctorRef() {}
};
struct DispelNode {
    void* data;
    DispelNode* next;
};
}
extern "C" void* vtbl_1418f8d60[];
namespace {
struct Fn {
    void** vt;
    SpellItem* target;
    char result;
};
}
extern "C" char DAT_1418f8d78[];
namespace {
struct Node_1405d14f0 {
    void* data;
    Node_1405d14f0* next;
};
struct Functor {
    void** vt;
    int id;
    unsigned char res;
    ~Functor() {}
};
}
extern "C" char DAT_1418f8d90[];
extern "C" char DAT_1418f8da8[];
namespace {
struct FindEffectKeywordOnTargetFunctorLocal {
    void* vt0;
    void* vt1;
    unsigned res;
    int v10;
    int v11;
    void* ctx;
    void* out;
    ~FindEffectKeywordOnTargetFunctorLocal() {}
};
}
namespace {
struct Table;
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" Table* ScriptEventSourceHolder_ctor(Table* self);  // 1401acfc0
extern "C" bool MagicTarget_CheckAddEffect(void* self, void** data);  // 1405d30d0
extern "C" void BSTEventSource_Event_SendEvent_d4e30(void* self, void* rec);  // 1405d4e30
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173f650();
extern "C" char DAT_14219f250[];
extern "C" char DAT_14219f988[];
extern "C" int DAT_1421a0590;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct RefPtr {
    char* p;

    __forceinline RefPtr() : p(nullptr) {}

    __forceinline RefPtr(const RefPtr& o) : p(o.p) {
        if (p) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_14*)p)->unk28[0]);
        }
    }

    __forceinline ~RefPtr() {
        if (p) {
            char* rc = (char*)&((Struct_p_a0_14*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct EventPair {
    RefPtr a;
    RefPtr b;
    int val;

    __forceinline EventPair(const RefPtr& x, const RefPtr& y, int v)
        : a(x), b(y), val(v) {}
};

struct QueryData {
    void* f0;
    unsigned f8;
    float fC;
    char f10;
};

}
namespace {
struct Obj;

struct ListNode {
    char* item;
    ListNode* next;
};

struct QueuedDispel {
    void* spell;
    unsigned int handle;
    unsigned int pad0C;
    char* source;
    QueuedDispel* next;
};
}
extern "C" bool EffectItem_IsUsageMonitorEffect(void* self);  // 1401489e0
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" bool ActiveEffect_ShouldUpdate(char* self);  // 1405bb750
extern "C" void ActiveEffect_UpdateEffect(Effect* self, float delta);  // 1405bcde0
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srctype, void* targettype, int isReference);  // 1415a97da
extern "C" void dtor_14173c080(void);
extern "C" float DAT_141b5be28;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dc138[];
extern "C" void* DAT_14219d180;
extern "C" void* DAT_14219d270;
extern "C" unsigned char DAT_14219dd5a;
extern "C" int DAT_14219deb8;
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct Obj_1405d2750;
}
extern "C" void* MagicItem_GetUsageMonitorEffect(char* self);  // 140151990
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" long long* ImageSpaceModifierInstanceForm_Trigger_a3940(TESImageSpaceModifier* self, float param_2, long long param_3);  // 1402a3940
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj_1405d2750* obj, ...);  // 14038cff0
extern "C" float ActiveEffect_GetMagnitude(char* self);  // 1405bb0a0
extern "C" void MagicCaster_CastAddiction(void* a, void* unused, unsigned char f);  // 1405ca4c0
extern "C" bool IsSpellTargetFunctor_Accept(void* self, void* activeEffect);  // 1405d44d0
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void dtor_14173f640();
extern "C" void* vtbl_141840138[];
extern "C" float DAT_1420ab900;
extern "C" unsigned DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" void* DAT_1431df300;
namespace {

struct EffectNode {
    char* item;
    EffectNode* next;
};

struct VisitorScope {
    void* vtbl;
    char* target;
    bool result;

    __forceinline VisitorScope(char* t)
        : vtbl(vtbl_1418f8d60), target(t), result(false) {}

    __forceinline ~VisitorScope() {
        vtbl = vtbl_141840138;
    }
};

}
extern "C" void ClearSinglyLinkedList_7f550(void*, void*, long long);  // 14017f550
extern "C" void TaskQueueInterface_QueueDeleteActiveEffect(void*, void*);  // 140668f70
extern "C" void* DAT_143242650;
namespace {
// Struct_1405d0ff0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d0ff0_node {
    void* activeEffect;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d0ff0_node) == 0x10, "Struct_1405d0ff0_node layout");
}
namespace {
// Struct_1405d0ff0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d0ff0_entry {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    void* unk48;                        // 48
    unsigned char _pad_50[0x2C];
    unsigned int unk7C;  // 7C
};
static_assert(sizeof(Struct_1405d0ff0_entry) == 0x80, "Struct_1405d0ff0_entry layout");
}
namespace {
// Struct_1405d1570_excluded: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d1570_excluded {
    unsigned char _pad_0[0x48];
    void* effect;  // 48  // src: FO4_PDB (confidence: medium) (ActiveEffect::pEffect)
};
static_assert(sizeof(Struct_1405d1570_excluded) == 0x50, "Struct_1405d1570_excluded layout");
}
// Opaque_1405d1570_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d1570_owner;
namespace {
// Struct_1405d1570_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d1570_entry {
    unsigned char _pad_0[0x40];
    void* spell;                        // 40  src: GUESS (medium)
    void* effect;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0x2C];
    unsigned int effectFlags;  // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d1570_entry) == 0x80, "Struct_1405d1570_entry layout");
}
namespace {
// Struct_1405d1570_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d1570_node {
    void* activeEffect;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d1570_node) == 0x10, "Struct_1405d1570_node layout");
}
namespace {
// Struct_1405d19b0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d19b0_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405d19b0_vt) == 0x10, "Struct_1405d19b0_vt layout");
}
extern "C" char DAT_1418f8d60[];
namespace {
struct Node_1405d19b0 {
    void* elem;
    Node_1405d19b0* next;
};
struct SpellFunctor {
    void* vt;
    void* target;
    bool hit;
};
}
struct Obj_1405d26e0 {
    void** vt;
};
namespace {
// Struct_1405d2d40_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d2d40_node {
    void* activeEffect;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d2d40_node) == 0x10, "Struct_1405d2d40_node layout");
}
struct ActiveEffect;
struct EffectSetting;
namespace {
// Struct_1405d2da0_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d2da0_rbx {
    unsigned char _pad_0[0x7C];
    unsigned int flags;  // 7C  src: GUESS (low) (field of ActiveEffect)
};
static_assert(sizeof(Struct_1405d2da0_rbx) == 0x80, "Struct_1405d2da0_rbx layout");
}
namespace {
// Struct_1405d2da0_rdi: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d2da0_rdi {
    void* activeEffect;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d2da0_rdi) == 0x10, "Struct_1405d2da0_rdi layout");
}
struct Actor;
struct Effect;
namespace {
// Struct_1405d3000_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d3000_other {
    unsigned char _pad_0[0x48];
    void* effect;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d3000_other) == 0x50, "Struct_1405d3000_other layout");
}
namespace {
// Struct_1405d3000_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d3000_cursor {
    void* activeEffect;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d3000_cursor) == 0x10, "Struct_1405d3000_cursor layout");
}
namespace {
// Struct_1405d3000_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d3000_node {
    unsigned char _pad_0[0x40];
    void* spell;                        // 40  src: GUESS (low) (field of ActiveEffect)
    void* effect;                        // 48  src: GUESS (low) (field of ActiveEffect)
    unsigned char _pad_50[0x20];
    unsigned int elapsedSeconds;  // 70  src: GUESS (low) (field of ActiveEffect)
    unsigned char _pad_74[0x8];
    unsigned int flags;  // 7C  src: GUESS (low) (field of ActiveEffect)
};
static_assert(sizeof(Struct_1405d3000_node) == 0x80, "Struct_1405d3000_node layout");
}
extern "C" bool ActiveEffect_IsCaster(ActiveEffect* self, const Actor* x);
namespace {
// Struct_1405d1170_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d1170_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405d1170_node) == 0x10, "Struct_1405d1170_node layout");
}
struct EnchantmentItem;
struct TESForm;
namespace {
// Struct_1405d1630_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d1630_entry {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
    unsigned char _pad_48[0x10];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1405d1630_entry) == 0x60, "Struct_1405d1630_entry layout");
}
namespace {
// Struct_1405d1630_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d1630_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405d1630_node) == 0x10, "Struct_1405d1630_node layout");
}
extern "C" EnchantmentItem* TESEnchantableForm_GetFormEnchanting(TESForm* form, void* fallback);
extern "C" unsigned char EffectItem_IsHostile(Effect* effectRecord /* src: GUESS (low) */);
// sub_1405d2710: walk list from vfunc+0x38, call item vfunc+0x28 (bool=1, float=0) on each non-null entry
namespace {
// Struct_1405d2710_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d2710_node {
    void* activeEffect;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d2710_node) == 0x10, "Struct_1405d2710_node layout");
}
// Opaque_1405d4c00_userData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d4c00_userData;
// Opaque_1405d5070_cbArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d5070_cbArg;
// Opaque_1405d2ca0_otherObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d2ca0_otherObj;
extern "C" void sub_1405d5070(Struct_14017f550*, void*, int, Opaque_1405d5070_cbArg*);
extern "C" void MagicTarget_AddTargetData_CheckAddEffect_d4c00(void*, ActiveEffect*, void*, int, Opaque_1405d4c00_userData*);
extern "C" int sub_1405d3e00(void*, void*);
namespace {
// Struct_1405d2f30_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d2f30_node {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1405d2f30_node) == 0x10, "Struct_1405d2f30_node layout");
}
extern "C" char DAT_1418f8e70[];
extern "C" unsigned int FindActiveEffectByIDFunctor_Accept(char* a, char* b);
// 1405d3fb0
namespace {
struct Eff {
    void** vt;
    short id;
    char pad[6];
    long long res;
    ~Eff() {}
};
}

// sub_14017df70  name: MagicTarget::~MagicTarget  // src: COMMONLIB (vtable slot 0x0: virtual ~MagicTarget())
// sub_14017df70: calls sub_1405d0d60(this); if (flag & 1) sub_1415a743c(this, 0x18); returns this.
long long MagicTarget::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017df70);
    this->Destruct();  // src: GUESS (low)
    // bit 0 of the flags requests the deleting variant: free the object with size 0x18
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x18);
    return ((long long)this);  // src: GUESS (low)
}

// sub_1405d0d60  name: MagicTarget::~MagicTarget  // src: LE_MAP (??1MagicTarget@@UAE@XZ, matched by the vtables it references: MagicTarget)
void** MagicTarget::Destruct() {
    SKD_FN(1405d0d60);
    bool listEmpty = this->postUpdateDispelList == 0;  // src: GUESS (high)
    void** returnValue = (void**)MagicTarget_vftable;  // src: GUESS (medium)
    ((void**)this)[0] = MagicTarget_vftable;
    if (!listEmpty) {
        do {
            MagicTargetEffectNode* node = (MagicTargetEffectNode*)this->postUpdateDispelList;  // src: GUESS (high)
            this->postUpdateDispelList = node->next;  // next pointer at +0x18
            returnValue = ((void** (*)(void*, unsigned))operator_delete_sized)(node, 0x20);  // sized free
        } while (this->postUpdateDispelList);
    }
    return returnValue;  // src: GUESS (low)
}

// sub_1405d0db0  name: MagicTarget::Dispel  // src: LE_MAP (?Dispel@MagicTarget@@QAEXPAVTESBoundObject@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405d0db0 -- if key: walk the list returned by vslot7 (+0x38) of obj; for each node whose +0x58==key and flag bit 0x12 of +0x7c clear, call sub_1405bb3b0((ActiveEffect*)node, flag).
void MagicTarget::Dispel(TESBoundObject* key /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1405d0db0);
    if (key != 0) {
        Struct_1405d0db0_node* node = (Struct_1405d0db0_node*)this->GetActiveEffectList();  // src: GUESS (medium) list head from vslot 7
        void** nextNode = 0;  // src: GUESS (medium) list link
        while (node != 0 && ((nextNode = (void**)node->postUpdateDispelList) != 0 || node->activeEffect != 0)) {
            ActiveEffect* activeEffect = (ActiveEffect*)(node->activeEffect);  // src: GUESS (medium) list payload
            node = (Struct_1405d0db0_node*)nextNode;
            // skip effects flagged 0x12 and effects whose source doesn't match key
            if (activeEffect != 0 && (((activeEffect->flags >> 0x12) & 1) == 0) && activeEffect->source == key) {
                activeEffect->Dispel(flag);  // ActiveEffect::Dispel
            }
        }
    }
}

// sub_1405d0ed0  name: MagicTarget::Dispel  // src: LE_MAP (?Dispel@MagicTarget@@QAE_NPBVMagicItem@@V?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PAVActiveEffect@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: MagicTarget::DispelEffect)
// sub_1405d0ed0 -- walk a linked list of entries matching key/id; for each match (and not excluded by `other`) dispatch
bool MagicTarget::Dispel(SpellItem* key /* src: GUESS (medium) */, int* id /* src: GUESS (medium) */, ActiveEffect* other /* src: GUESS (medium) */) {
    SKD_FN(1405d0ed0);
    bool result = false;  // src: GUESS (high)
    bool cont = true;  // src: GUESS (medium)
    Node* n = (Node*)this->GetActiveEffectList();  // src: GUESS (medium)
    while (n != 0) {
        if (n->next == 0 && n->data == 0) break;
        if (!cont) break;
        ActiveEffect* e = (ActiveEffect*)(n->data);  // src: GUESS (medium)
        n = n->next;
        if (e == 0) continue;
        if (Bit12(e)) continue;
        if (e->spell != (void*)key) continue;
        if (*id != BSUntypedPointerHandle_16_10_hNull && (int)e->caster != *id) continue;
        if (other != 0) {
            // same source and an equivalent effect means `e` is excluded from this dispel
            if (other->source != e->source) continue;
            char c = EffectItem_Compare(e->effect, other->effect);  // src: GUESS (medium)
            cont = c != 0;
            if (c != 0) continue;
        }
        if (this->flags & 1) {
            int tmp = *id;  // src: GUESS (medium)
            this->QueueSpellDispel(key, (unsigned*)&tmp, e);
        } else {
            e->Dispel(1);
        }
        result = true;
    }
    return result;
}

// sub_1405d12d0  name: MagicTarget::Dispel  // src: FO4_PDB (?Dispel@MagicTarget@@QEAAXW4ArchetypeID@EffectArchetypes@@PEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1405d12d0 -- walk vslot7 list of self; for nodes with (param3==0 || sub_1405bc830(node,param3)) and not flagged 0x12 and owner(sub_1405bb090)+0xc0 == param2: sub_1405bb3b0(node,1), set node+0x7c bit 31.
void MagicTarget::Dispel(int ownerKey /* src: GUESS (low) */, Actor* filter /* src: GUESS (low) */) {
    SKD_FN(1405d12d0);
    Struct_1405d0db0_node* cursor = (Struct_1405d0db0_node*)this->GetActiveEffectList();  // src: GUESS (medium) list head from vslot7
    while (cursor != 0 && (cursor->postUpdateDispelList != 0 || cursor->activeEffect != 0)) {
        ActiveEffect* node = (ActiveEffect*)cursor->activeEffect;  // src: GUESS (medium) list entry payload
        bool passesFilter = (filter == 0) || node->IsCaster(filter);  // src: GUESS (medium) optional filter test
        // skip null nodes, nodes flagged 0x12, nodes owned by another key, and failed filters
        if (!(node == 0 || ((node->flags >> 0x12) & 1) != 0 ||
              ((EffectSetting*)(ActiveEffect_QEffectSetting(node)))->data.archetype != ownerKey || !passesFilter)) {
            node->Dispel(1);  // dispel the matching effect
            node->flags |= 0x80000000u;
        }
        cursor = cursor->postUpdateDispelList;
    }
}

// sub_1405d1390  name: MagicTarget::Dispel  // src: FO4_PDB (?Dispel@MagicTarget@@QEAAX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1405d1390 -- walk the singly linked list returned by virtual +0x38: for each non-null payload optionally mark it
// (bit 31 of +0x7c when `flag`) and call sub_1405bb3b0(payload, true); stops at an empty terminal node.
void MagicTarget::Dispel(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1405d1390);
    Struct_1405d1390_listNode* listNode = (Struct_1405d1390_listNode*)this->GetActiveEffectList();  // src: GUESS (medium)
    while (listNode != 0) {
        Opaque_1405d1390_nextNode* nextNode = (Opaque_1405d1390_nextNode*)listNode->next;  // src: GUESS (medium)
        if (nextNode == 0 && listNode->effect == 0) break;  // terminal node is empty
        ActiveEffect* payload = (ActiveEffect*)(listNode->effect);  // src: GUESS (medium)
        listNode = (Struct_1405d1390_listNode*)nextNode;
        if (payload != nullptr) {
            if (flag != 0) payload->flags |= 0x80000000u;  // mark the effect when requested
            payload->Dispel(true);  // ActiveEffect::Dispel
        }
    }
}

// sub_1405d1400  name: MagicTarget::DispelAllSpells  // src: FO4_PDB (?DispelAllSpells@MagicTarget@@QEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 8.3)
// Walks a list returned by vfunc+0x38 and invokes DispelEffectFunctor slot 1 per node while the result stays 1.
__int64 MagicTarget::DispelAllSpells(char flag /* src: GUESS (medium) */) {
    SKD_FN(1405d1400);
    DispelFunctorRef functor;  // src: GUESS (medium)
    functor.vptr = (void**)DispelEffectFunctor_vftable;
    functor.flag = flag;
    DispelNode* node = (DispelNode*)this->GetActiveEffectList();  // src: GUESS (medium)
    s64 retval = (node && node->data) ? 1 : 0;  // src: GUESS (medium)
    for (; node; node = node->next) {
        if ((int)retval != 1)
            break;
        retval = ((s64(*)(void*, void*))functor.vptr[1])(&functor, node->data);  // src: GUESS (medium) DispelEffectFunctor slot 1 (visit)
    }
    return retval;  // src: GUESS (low)
}

// sub_1405d1470  name: MagicTarget::IsSpellTarget  // src: LE_MAP (?IsSpellTarget@MagicTarget@@QAE_NPAVMagicItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405d1470 -- run an IsSpellTargetFunctor (vtbl, target p2, result flag) over the list returned by
// p1->vfn[7]; each step's functor result (vfn[1]) decides whether to continue (1 = continue). Returns the flag.
char MagicTarget::IsSpellTarget(SpellItem* target /* src: GUESS (medium) */) {
    SKD_FN(1405d1470);
    Fn functor;  // src: GUESS (medium) -- IsSpellTargetFunctor instance
    functor.vt = vtbl_1418f8d60;
    functor.target = target;
    functor.result = 0;
    Struct_1405d1390_listNode* node = (Struct_1405d1390_listNode*)this->GetActiveEffectList();  // src: GUESS (medium) -- list head from vfn[7]
    int keepGoing;  // src: GUESS (medium) -- 1 = continue
    if (node == 0 || node->effect == 0)
        keepGoing = 0;
    else
        keepGoing = 1;  // src: GUESS (low)
    Fn& functorRef = functor;  // src: GUESS (low) -- alias for the calls below
    while (node != 0 && keepGoing == 1) {
        keepGoing = ((int (*)(void*, void*))(*(const MagicTarget__ForEachActiveEffectVisitor_vtbl**)&functorRef)->Accept)(&functorRef, (void*)node->effect);  // class: RECORDED (receiver seen in the original game)
        node = node->next;
    }
    return functorRef.result;
}

// sub_1405d14f0  name: MagicTarget::IsSpellTypeTarget  // src: LE_MAP (?IsSpellTypeTarget@MagicTarget@@QAE_NW4SpellType@MagicSystem@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Walks the owner's list via vfunc slot 7 and visits each entry; returns the visitor's flag.
unsigned char MagicTarget::IsSpellTypeTarget(int typeId /* src: GUESS (medium) */) {
    SKD_FN(1405d14f0);
    Functor visitor;  // src: GUESS (medium) (IsSpellTypeTargetFunctor-style visitor per header comment)
    visitor.vt = (void**)IsSpellTypeTargetFunctor_vftable;
    visitor.id = typeId;
    visitor.res = 0;
    Node_1405d14f0* node = (Node_1405d14f0*)this->GetActiveEffectList();  // src: GUESS (medium) (list head from vfunc slot 7)
    int cont = node && *(void**)node;  // src: GUESS (low)
    for (; node; node = node->next) {
        if (cont != 1)
            break;
        cont = ((int (*)(void*, void*))(*(const MagicTarget__ForEachActiveEffectVisitor_vtbl**)&visitor)->Accept)(&visitor, node->data);  // class: RECORDED (receiver seen in the original game)
    }
    return visitor.res;
}

// sub_1405d16d0  name: MagicTarget::HasMagicEffect  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405d16d0: MagicTarget -- walk the linked list returned by vslot 7 (+0x38); true if any node's
// first element maps (via sub_1405bb090) to a2. rdx (a2) is still live across the virtual call.
bool MagicTarget::HasMagicEffect(EffectSetting* apSetting /* name src: FO4_PDB */) {
    SKD_FN(1405d16d0);
    char** node = (char**)((char* (*)(char*, char*))(*(const MagicTarget_vtbl**)this)->GetActiveEffectList)((char*)this, (char*)apSetting);  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)
    if (!node) return false;
    char*** next;  // src: GUESS (medium)
    do {
        next = (char***)(node + 1);
        if (!node[1] && !node[0]) break;
        if (found) break;
        if (node[0]) found = ((char* (*)(char* a))ActiveEffect_QEffectSetting)(node[0]) == (char*)apSetting;  // src: GUESS (low)
        node = *next;
    } while (*next);
    return found;  // src: GUESS (low)
}

// sub_1405d1760  name: MagicTarget::HasMagicEffectWithKeyword  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405d1760: walks a linked list from a1's vfunc+0x38, calls functor vfunc+8 per node, stores ctx out via a3, returns result < 0xFFFFFFFF.
bool MagicTarget::HasMagicEffectWithKeyword(BGSKeyword* keyword /* src: GUESS (medium) */, void** outResult /* src: GUESS (medium) */) {
    SKD_FN(1405d1760);
    FindEffectKeywordOnTargetFunctorLocal f;
    f.v10 = 0;
    f.v11 = 0;
    f.res = 0xFFFFFFFFu;
    f.ctx = keyword;
    f.vt0 = FindEffectKeywordOnTargetFunctor_vftable;
    f.vt1 = FindEffectKeywordOnTargetFunctor_vftable_MagicItemFindKeywordFunctor;
    f.out = 0;
    // target's vtable slot 7 (+0x38) returns the first list node; no header for the target class yet
    Struct_1405d0db0_node* node = (Struct_1405d0db0_node*)this->GetActiveEffectList();  // src: GUESS (medium)
    if (node) {
        int walkResult = node->activeEffect != 0;  // src: GUESS (low)
        do {
            if (walkResult != 1)
                break;
            walkResult = ((MagicTarget__ForEachActiveEffectVisitor*)&f)->Accept((ActiveEffect*)node->activeEffect);
            node = node->postUpdateDispelList;
        } while (node);
    }
    if (outResult)
        *outResult = f.out;
    return f.res < 0xFFFFFFFFu;
}

// sub_1405d1da0  name: MagicTarget::AddTarget  // src: COMMONLIB (vtable slot 0x1: virtual bool AddTarget(AddTargetData& a_targetData))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405d1da0 — actor/package event handler with ref-handle lookup and notification
bool MagicTarget::AddTarget(void** arData /* name src: FO4_PDB */) {
    SKD_FN(1405d1da0);
    // Bail out early when the target is already handled and the gating checks pass.
    Struct_1405d1da0_p2* effectRecord = (Struct_1405d1da0_p2*)*(void**)&((MagicTargetData*)arData)->effect;  // src: GUESS (medium)
    Struct_1405d1da0_inner* inner = effectRecord->effectSetting;  // src: GUESS (medium)
    if ((!inner || inner->resistActorValue != 0) &&
        !((MagicItem*)((MagicTargetData*)arData)->magicItem)->IgnoresResistance() &&
        !((MagicItem*)((MagicTargetData*)arData)->magicItem)->GetNoAbsorb() &&
        this->CheckAbsorb((Actor*)(arData[0]), (MagicItem*)(((MagicTargetData*)arData)->magicItem), (Effect*)(*(void**)&((MagicTargetData*)arData)->effect))) {
        return false;
    }

    TESObjectREFR* src = this->GetTargetStatsObject();  // src: GUESS (medium)
    if (src) {
        Struct_1405d1da0_inner* innerData = (Struct_1405d1da0_inner*)((Struct_1405d1da0_arData*)*(void**)&((MagicTargetData*)arData)->effect)->baseEffect;  // src: GUESS (low)
        unsigned h1Tmp;  // src: GUESS (low)
        unsigned* sourceHandle = src->GetHandle(&h1Tmp);  // src: GUESS (low)
        RefPtr ref1;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(sourceHandle, &ref1.p);

        unsigned h2Val;  // src: GUESS (low)
        if (arData[0]) {
            unsigned h2Tmp;  // src: GUESS (low)
            h2Val = *((TESObjectREFR*)arData[0])->GetHandle(&h2Tmp);
        } else {
            h2Val = (BSUntypedPointerHandle_16_10_hNull);
        }
        RefPtr ref2;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h2Val, &ref2.p);

        int v10 = innerData ? innerData->formID : 0;  // src: GUESS (low)

        // Lazily initialise the shared singleton guarded by DAT_1421a0590.
        if (BookMenu_InitBook_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&BookMenu_InitBook_guard);
            if (BookMenu_InitBook_guard == -1) {
                ScriptEventSourceHolder_ctor((Table*)g_ScriptEventSourceHolder);
                crt_atexit(dtor_14173f650);
                crt_Init_thread_footer(&BookMenu_InitBook_guard);
            }
        }

        {
            EventPair pair(ref1, ref2, v10);  // src: GUESS (medium)
            BSTEventSource_Event_SendEvent_d4e30(g_MagicTarget_AddTarget_data, &pair);
        }
    }

    bool added = MagicTarget_CheckAddEffect(this, arData);  // src: GUESS (medium)
    // Notify the secondary target only when the add succeeded and a source exists.
    if (added && arData[0]) {
        if ((unsigned)((MagicItem*)arData[1])->GetCastingType() == 1) {
            QueryData q;  // src: GUESS (medium)
            q.f0 = arData[2];
            q.f8 = 0xFFFFFFFF;
            q.fC = 0.0f;
            q.f10 = 0;
            if (((MagicItem*)arData[1])->GetSkillUsageData(&q)) {
                if (!q.f10) {
                    ((void (*)(void*, unsigned int, float, void*, int))(*(const Actor_vtbl**)arData[0])->UseSkill)(arData[0], q.f8, q.fC, arData[1], 0);
                }
            }
        }
    }
    return added;  // src: GUESS (low)
}

// sub_1405d2080  name: MagicTarget::UpdateTarget  // src: LE_MAP (?UpdateTarget@MagicTarget@@QAEXM@Z, LE matcher callgraph pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405d2080: updates active magic effects on a MagicTarget and flushes queued dispel requests
void MagicTarget::UpdateTarget(float delta) {
    SKD_FN(1405d2080);
    ListNode* effectHead = (ListNode*)this->GetActiveEffectList();  // src: GUESS (medium) (list of active effects, vtbl 0x38)
    ListNode* cursor = effectHead;  // src: GUESS (medium) (iteration cursor over effectHead)

    bool isActor = this->MagicTargetIsActor();  // src: GUESS (medium) (vtbl 0x18 actor check)
    if (isActor) {
        Actor* actor = (Actor*)((char*)this - 0xA0);  // src: GUESS (low) (owner actor, offset -0xA0 from target)
        if (!actor || !actor->currentProcess) {
            return;
        }
    }

    this->flags |= 1u;

    if (effectHead) {
        float fadeTime = kFloat_1_copy10;  // src: GUESS (low) (global float used as fade time)
        ListNode* next;  // src: GUESS (medium) (following list node)
        do {
            next = cursor->next;
            if (!next && !cursor->item) {
                break;
            }
            Struct_1405d2080_eff* eff = (Struct_1405d2080_eff*)cursor->item;  // src: GUESS (medium) (active effect pointer)
            if (eff) {
                unsigned int wasInactive = eff->flags >> 31;  // src: GUESS (medium) (flag bit 31 before update)
                if (ActiveEffect_ShouldUpdate((char*)eff)) {
                    ActiveEffect_UpdateEffect((Effect*)eff, delta);
                }
                if (!(unsigned char)wasInactive && (eff->flags & 0x40000u) != 0) {
                    Struct_1405d2080_magicItem* magicItem = eff->magicItem;  // src: GUESS (medium) (spell/magic item of effect)
                    char* target = eff->target;  // src: GUESS (medium) (effect target)
                    eff->flags |= 0x80000000u;

                    PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium) (player reference)
                    char* playerTarget = player ? ((char*)&static_cast<MagicTarget&>(*player)) : nullptr;  // src: GUESS (medium) (player's magic target)
                    if (target == playerTarget &&
                        (unsigned int)((MagicItem*)magicItem)->GetSpellType() == 7 &&
                        !EffectItem_IsUsageMonitorEffect(eff->effect)) {
                        ListNode* it = (ListNode*)((MagicTarget*)target)->GetActiveEffectList();  // src: GUESS (medium) (target effect list)
                        int count = 0;  // src: GUESS (medium) (matching sibling effects)
                        for (; it; it = it->next) {
                            Struct_1405d2080_other* other = (Struct_1405d2080_other*)it->item;  // src: GUESS (medium) (sibling effect)
                            if (other &&
                                other->unk40 == (char*)magicItem &&
                                (other->flags & 0x8000u) == 0 &&
                                !EffectItem_IsUsageMonitorEffect(other->effect) &&
                                (char*)other != (char*)eff) {
                                ++count;
                            }
                        }

                        if (!count) {
                            ListNode* listNode = (ListNode*)((MagicTarget*)target)->GetActiveEffectList();  // src: GUESS (medium) (second scan of target effects)
                            bool found = false;  // src: GUESS (medium) (linked item of type 10 found)
                            if (listNode) {
                                do {
                                    if (found) {
                                        break;
                                    }
                                    Struct_1405d2080_other* other = (Struct_1405d2080_other*)listNode->item;  // src: GUESS (medium) (scanned effect)
                                    MagicItem* otherItem = (MagicItem*)(other ? other->unk40 : nullptr);  // src: GUESS (medium) (scanned effect's magic item)
                                    if (otherItem &&
                                        (unsigned int)otherItem->GetSpellType() == 10) {
                                        if (other->spell == (char*)magicItem) {
                                            found = true;
                                        }
                                    }
                                    listNode = listNode->next;
                                } while (listNode);
                            }

                            if (!found && magicItem->unk140 != nullptr) {
                                if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
                                    crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
                                    if (Papyrus_ObjectReference_Say_guard == -1) {
                                        try {
                                            BGSDefaultObjectManager_ctor(&g_BGSDefaultObjectManager);
                                            crt_atexit(dtor_14173c080);
                                            crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
                                        } catch (...) {
                                            throw;
                                        }
                                    }
                                }
                                Opaque_1405d2080_form* form = (Opaque_1405d2080_form*)(g_MagicTarget_UpdateTarget_flag ? g_MagicTarget_UpdateTarget_ptr : nullptr);  // src: GUESS (low) (form for image space modifier)
                                TESImageSpaceModifier* ism = (TESImageSpaceModifier*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dc138, 0);  // src: GUESS (medium) (image space modifier, TESImageSpaceModifier::TriggerIfNotActive)
                                if (ism) {
                                    ImageSpaceModifierInstanceForm::TriggerIfNotActive(ism, fadeTime, nullptr);
                                }
                            }
                        }
                    }
                }

                if ((eff->flags >> 31) != 0) {
                    if (cursor == effectHead) {
                        next = cursor;
                    }
                    this->RemoveActiveEffect((void**)eff, 1);
                }
            }
            cursor = next;
        } while (next);
    }

    this->flags &= ~1u;

    for (MagicTargetEffectNode* q = this->postUpdateDispelList; q; q = this->postUpdateDispelList) {
        this->postUpdateDispelList = q->next;
        unsigned int handle = q->casterHandle;
        ActiveEffect* source = (ActiveEffect*)q->effect;
        Opaque_1405d2080_spell* spell = (Opaque_1405d2080_spell*)q->spell;
        bool keepGoing = true;  // src: GUESS (medium) (cleared when source comparison fails)

        ListNode* node = (ListNode*)this->GetActiveEffectList();  // src: GUESS (medium) (walks active effects for dispel)
        while (node) {
            ListNode* nextNode = node->next;  // src: GUESS (medium) (next list node)
            if ((!nextNode && !node->item) || !keepGoing) {
                break;
            }
            Struct_1405d2080_eff* eff = (Struct_1405d2080_eff*)node->item;
            node = nextNode;
            if (eff &&
                (eff->flags & 0x40000u) == 0 &&
                (void*)eff->magicItem == spell &&
                (handle == (BSUntypedPointerHandle_16_10_hNull) || eff->caster == handle)) {
                if (!source ||
                    ((void*)source->source == eff->source &&
                     (keepGoing = EffectItem_Compare((Effect*)*(char**)&eff->effect, source->effect), !keepGoing))) {
                    if ((this->flags & 1u) != 0) {
                        unsigned int handleCopy = handle;  // src: GUESS (medium) (by-pointer copy of handle)
                        this->QueueSpellDispel(spell, &handleCopy, eff);
                    } else {
                        ((ActiveEffect*)eff)->Dispel(1);  // ActiveEffect::Dispel
                    }
                }
            }
        }
        operator_delete_sized(q, 0x20);
    }
}

// sub_1405d2750  name: MagicTarget::CheckAddiction  // src: FO4_PDB (order: between 1405d26e0 and 1405d2fe0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 723, here 1061)
// sub_1405d2750: MagicTarget spell progression / stage advancement check
bool MagicTarget::CheckAddiction(char* spell /* src: GUESS (medium) */) {
    SKD_FN(1405d2750);
    char* target /* src: GUESS (medium) */ = (char*)this;
    if (!spell)
        return false;

    float chance = ((Struct_1405d2750_spell*)spell)->addictionChance;
    if (!((Struct_1405d2750_spell*)spell)->addictionSpell)
        return false;
    if (chance == 0.0f)
        return false;

    if (!this->MagicTargetIsActor())
        return false;

    Character* actor = (Character*)(target - 0xA0);  // src: GUESS (confidence: medium) (read off the code: actor -> Character)
    if (!actor)
        return false;

    Opaque_1405d19b0_matchKey* effSetting = (Opaque_1405d19b0_matchKey*)MagicItem_GetUsageMonitorEffect(spell);
    if (effSetting) {
        float total = 0.0f;
        Opaque_1405d19b0_matchKey* effSetting2 = (Opaque_1405d19b0_matchKey*)MagicItem_GetUsageMonitorEffect(spell);
        if (effSetting2) {
            bool hasTarget = false;
            {
                VisitorScope vis(spell);
                EffectNode* node = (EffectNode*)this->GetActiveEffectList();
                int status = (node && node->item) ? 1 : 0;
                for (; node; node = node->next) {
                    if (status != 1)
                        break;
                    status = ((MagicTarget__ForEachActiveEffectVisitor*)&vis)->Accept((ActiveEffect*)node->item);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                hasTarget = vis.result;
            }
            if (hasTarget) {
                EffectNode* node = (EffectNode*)this->GetActiveEffectList();
                while (node) {
                    EffectNode** nextPtr = &node->next;
                    EffectNode* next = *nextPtr;
                    if (!next && !node->item)
                        break;
                    Struct_1405d2080_other* item = (Struct_1405d2080_other*)node->item;
                    node = next;
                    if (item && item->effect == effSetting2) {
                        total += ActiveEffect_GetMagnitude((char*)item);
                        node = *nextPtr;
                    }
                }
            }
        }
        float threshold = fAddictionUsageMonitorThreshold;
        if (total <= threshold)
            return false;
        chance = (total - threshold) * 0.01f;
    }

    BGSEntryPoint_HandleEntryPoint(0xB, (Obj_1405d2750*)actor, &chance);

    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor((char*)g_MersenneTwister);
            crt_atexit(dtor_14173f640);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }

    unsigned r = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu);
    if (chance * 100.0f <= (float)(int)(r % 100u)) {
        EffectNode* node = (EffectNode*)this->GetActiveEffectList();
        while (node) {
            char* item = node->item;
            node = node->next;
            if (item) {
                ((ActiveEffect*)item)->EvaluateConditions(0.0f, true);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
        return false;
    }

    bool doImod = false;
    if ((void*)actor == TESObjectREFR_pPlayerRefr) {
        EffectNode* node = (EffectNode*)this->GetActiveEffectList();
        bool found = false;
        if (node) {
            do {
                if (found)
                    break;
                Struct_1405d2080_other* item = (Struct_1405d2080_other*)node->item;
                MagicItem* obj40 = (MagicItem*)(item ? item->unk40 : nullptr);
                if (obj40 && obj40->GetSpellType() == 0xA) {
                    if (item->spell == spell)
                        found = true;
                }
                node = node->next;
            } while (node);
            if (!found)
                doImod = true;
        } else {
            doImod = true;
        }
    }

    if (effSetting) {
        EffectNode* node = (EffectNode*)this->GetActiveEffectList();
        while (node) {
            EffectNode* next = node->next;
            if (!next && !node->item)
                break;
            Struct_1405d2080_other* item = (Struct_1405d2080_other*)node->item;
            node = next;
            if (item && ((item->flags >> 18) & 1) == 0 &&
                item->unk40 == spell && item->effect == effSetting) {
                ((ActiveEffect*)item)->Dispel(1);
            }
        }
    }

    Opaque_1405ca4c0_owner* caster = (Opaque_1405ca4c0_owner*)((void* (*)(char*, unsigned int))(*(const Actor_vtbl**)actor)->GetMagicCaster)((char*)actor, 3);  // class: GUESS (confidence: medium) (read, not recorded)
    if (caster) {
        MagicCaster_CastAddiction(caster, ((Struct_1405d2750_spell*)spell)->addictionSpell, 0);
    }

    TESForm* nextSpell = (TESForm*)((Struct_1405d2750_spell*)spell)->addictionSpell;
    EffectNode* node = (EffectNode*)this->GetActiveEffectList();
    while (node) {
        EffectNode* next = node->next;
        if (!next && !node->item)
            break;
        Struct_1405d2080_other* item = (Struct_1405d2080_other*)node->item;
        node = next;
        if (item && (void*)item->unk40 == nextSpell) {
            item->spell = spell;
            ((ActiveEffect*)item)->EvaluateConditions(0.0f, true);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }

    if (!doImod)
        return false;

    TESForm* form = TESForm_GetFormByNumericID(0x19482);
    TESImageSpaceModifier* imod = (TESImageSpaceModifier*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dc138, 0);
    ImageSpaceModifierInstanceForm_Trigger_a3940(imod, 1.0f, 0);
    return true;
}

// sub_1405d2e40  name: MagicTarget::GetMagicTargetFormID  // src: FO4_PDB (order: between 1405d26e0 and 1405d2fe0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 49, here 49)
// Dispatch on vfunc +0x18 bool; return dword from this-0x8C or from vfunc+0x10 result +0x14.
unsigned int MagicTarget::GetMagicTargetFormID() {
    SKD_FN(1405d2e40);
    if (this->MagicTargetIsActor())
        return *(unsigned int*)((char*)this - 0x8C);
    return *(unsigned int*)((char*)this->GetTargetStatsObject() + 0x14);
}

// sub_1405d2ed0  name: MagicTarget::VisitEffects  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405d2ed0 -- walk a linked list {item@0,next@8} returned by this->vf[0x38](): while node && status==1, status = visitor->vf[8](visitor, item).
void MagicTarget::VisitEffects(SkyrimVM__EffectEventRelayFunctor* visitor) {
    SKD_FN(1405d2ed0);
    Struct_1405d0db0_node* node = (Struct_1405d0db0_node*)(void**)this->GetActiveEffectList();  // src: GUESS (medium) list head from vf[0x38]
    int status;  // src: GUESS (medium) visitor return code, 1 = keep going
    if (node == 0 || node->activeEffect == 0)
        status = 0;
    else
        status = 1;  // src: GUESS (low)
    while (node != 0 && status == 1) {
        status = visitor->Accept((ActiveEffect*)node->activeEffect);
        node = node->postUpdateDispelList;
    }
}

// sub_1405d3980  name: MagicTarget::RemoveActiveEffect  // src: GUESS (confidence: medium) (unlinks obj from the vf7 list, then calls vf9, obj->vf2 and a global notify; flag==0 only sets a fla)
// sub_1405d3980 -- remove `obj` from this->vf7() list (nodes {data,next} size 0x10); then this->vf9(obj), obj->vf2(), notify global
void MagicTarget::RemoveActiveEffect(void** obj /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(1405d3980);
    // flag == 0: only mark obj's flags bit 31 and return
    if (flag == 0) {
        ((ActiveEffect*)obj)->flags |= 0x80000000u;  // src: GUESS (confidence: medium) (read off the code: member ActiveEffect)
        return;
    }
    Struct_14017f550* head = (Struct_14017f550*)(void**)this->GetActiveEffectList();  // src: GUESS (medium)
    if (obj) {
        Struct_14017f550* nx = (Struct_14017f550*)head->next;  // src: GUESS (medium)
        Struct_14017f550* cur = head;  // src: GUESS (medium)
        void** prev = (void**)head;  // src: GUESS (medium)
        if (nx == 0 && (void*)head->item == 0) goto done;
        for (;;) {
            if ((void**)cur->item == obj) {
                if ((void**)cur == (void**)head) {
                    // matched the list head: pull the next node into head's slot
                    if (nx == 0) {
                        *(void**)&head->item = 0;
                        break;
                    }
                    *(void**)&head->next = (void*)nx->next;
                    *(void**)&head->item = (void*)nx->item;
                    *(void**)&nx->next = 0;
                    TRYC(ClearSinglyLinkedList_7f550(nx, 0, 0));
                    cur = nx;
                } else {
                    *(void**)&((Struct_14017f550*)prev)->next = (void*)cur->next;
                    *(void**)&cur->next = 0;
                    TRYC(ClearSinglyLinkedList_7f550(cur, 0, 0));
                }
                operator_delete_sized(cur, 0x10);
                break;
            }
            prev = (void**)cur;
            cur = (Struct_14017f550*)cur->next;
            if (!cur) break;
        }
    }
done:
    this->EffectRemoved((ActiveEffect*)obj);
    ((void (*)(void*))(*(const ActiveEffect_vtbl**)obj)->OnRemove)(obj);
    TaskQueueInterface_QueueDeleteActiveEffect(TaskQueueInterface_pInstance, obj);
}

// sub_1405d3ca0  name: MagicTarget::DispelQueuedSpells  // src: FO4_PDB (MagicTarget::DispelQueuedSpells, obj order: same position between paired neighbours, sim 0.67)
// sub_1405d3ca0: drain list at this+8; for each node, match and process entries, then free node.
void MagicTarget::DispelQueuedSpells() {
    SKD_FN(1405d3ca0);
    MagicTargetEffectNode* pendingNode;  // src: GUESS (medium)
    bool keepScanning;  // src: GUESS (medium)
    int dispelFormId;  // src: GUESS (medium)
    ActiveEffect* matchRef;  // src: GUESS (low)
    char* ownerRef;  // src: GUESS (medium)
    Struct_1405d0db0_node* effectNode;  // src: GUESS (medium)
    ActiveEffect* activeEffect;  // src: GUESS (medium)
    char cmpRet;  // src: GUESS (low)
    unsigned formIdOut;  // src: GUESS (low)
    // Pop each pending node off the list head before processing it.
    for (pendingNode = this->postUpdateDispelList; pendingNode; pendingNode = this->postUpdateDispelList) {
        this->postUpdateDispelList = pendingNode->next;
        keepScanning = true;
        dispelFormId = pendingNode->casterHandle;
        matchRef = (ActiveEffect*)pendingNode->effect;
        ownerRef = (char*)pendingNode->spell;
        effectNode = (Struct_1405d0db0_node*)this->GetActiveEffectList();
        while (effectNode) {
            if ((!effectNode->postUpdateDispelList && !effectNode->activeEffect) || !keepScanning)
                break;
            activeEffect = (ActiveEffect*)effectNode->activeEffect;
            effectNode = effectNode->postUpdateDispelList;
            if (activeEffect && (activeEffect->flags & 0x40000) == 0 && (char*)activeEffect->spell == ownerRef && (dispelFormId == BSUntypedPointerHandle_16_10_hNull || (int)activeEffect->caster == dispelFormId)) {
                if (!matchRef || ((char*)matchRef->source == (char*)activeEffect->source && (cmpRet = EffectItem_Compare(activeEffect->effect, matchRef->effect), keepScanning = cmpRet != 0, !cmpRet))) {
                    // Flag bit 0 selects the deferred path, otherwise dispel directly.
                    if (this->flags & 1) {
                        formIdOut = dispelFormId;
                        this->QueueSpellDispel(ownerRef, &formIdOut, activeEffect);
                    } else {
                        activeEffect->Dispel(1);
                    }
                }
            }
        }
        operator_delete_sized(pendingNode, 0x20);
    }
}

// sub_1405d0ff0  name: MagicTarget::Dispel  // src: LE_MAP (?Dispel@MagicTarget@@QAEXPAVEffectItem@@PAVMagicItem@@PAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 3.5)
// Walks a pointer-pair list from a1->vt[0x38](), calling sub_1405bc830/sub_1405bb3b0 on matching nodes.
long long MagicTarget::Dispel_1405d0ff0(char* matchAt48 /* src: GUESS (low) */, char* matchAt40 /* src: GUESS (low) */, Actor* filter /* src: GUESS (medium) */, char stopAfterFirst /* src: GUESS (medium) */) {
    SKD_FN(1405d0ff0);
    char* container /* src: GUESS (medium) */ = (char*)this;
    long long result;
    Struct_1405d0ff0_node* node;  // src: GUESS (medium)
    ActiveEffect* entry;  // src: GUESS (medium)
    result = (*(long long (**)(char*))(*(char**)container + 0x38))(container);
    node = (Struct_1405d0ff0_node*)result;
    if (result) {
        do {
            result = (long long)node->next;
            if (!result && !node->activeEffect)
                break;
            entry = (ActiveEffect*)node->activeEffect;
            node = (Struct_1405d0ff0_node*)node->next;
            if (entry) {
                result = entry->flags >> 0x12;
                // Skip entries flagged 0x40000 and entries whose 0x40 field does not match.
                if ((entry->flags & 0x40000) == 0 && (char*)entry->spell == matchAt40) {
                    if (!filter || (result = entry->IsCaster(filter), (char)result)) {
                        if ((char*)entry->effect == matchAt48) {
                            entry->Dispel(1);
                            if (stopAfterFirst)
                                break;
                        }
                    }
                }
            }
        } while (node);
    }
    return result;
}

// sub_1405d1570  name: MagicTarget::IsLastEffect  // src: FO4_PDB (order: between 1405d14f0 and 1405d19b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 118, here 174)
// Scans the list from vfunc+0x38 for entries matching owner (at +0x40) and returns true if none qualify.
bool MagicTarget::IsLastEffect(void* owner__p, void* excluded /* src: GUESS (medium) */) {
    SKD_FN(1405d1570);
    void* self /* src: GUESS (low) */ = (void*)this;
    Opaque_1405d1570_owner* owner /* src: GUESS (medium) */ = (Opaque_1405d1570_owner*)owner__p;
    if (EffectItem_IsUsageMonitorEffect(((Struct_1405d1570_excluded*)excluded)->effect))
        return false;
    unsigned matchCount = 0;  // src: GUESS (medium)
    for (Struct_1405d1570_node* node = (Struct_1405d1570_node*)((MagicTarget*)self)->GetActiveEffectList(); node; node = (Struct_1405d1570_node*)node->next) {  // src: GUESS (medium)
        Struct_1405d1570_entry* entry = (Struct_1405d1570_entry*)node->activeEffect;  // src: GUESS (medium)
        if (entry && entry->spell == owner && (entry->effectFlags & 0x8000) == 0 && !EffectItem_IsUsageMonitorEffect(entry->effect) && entry != excluded) {
            ++matchCount;
        }
    }
    return matchCount == 0;  // src: GUESS (low)
}

// sub_1405d19b0  name: MagicTarget::GetUsageMonitorEffectMagnitude  // src: LE_MAP (?GetUsageMonitorEffectMagnitude@MagicTarget@@QAEMPAVMagicItem@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1405d19b0: sums sub_1405bb0a0((ActiveEffect*)()) over list entries whose +0x48 field matches sub_140151990(a2), gated by a filter functor pass.
float MagicTarget::GetUsageMonitorEffectMagnitude(MagicItem* apSpell /* name src: FO4_PDB */) {
    SKD_FN(1405d19b0);
    char* owner /* src: GUESS (low) */ = (char*)this;
    float total = 0.0f;  // src: GUESS (high)
    if (!apSpell)
        return 0.0f;
    Opaque_1405d19b0_matchKey* matchKey = (Opaque_1405d19b0_matchKey*)apSpell->GetUsageMonitorEffect();  // src: GUESS (medium)
    if (!matchKey)
        return 0.0f;
    SpellFunctor filter;  // src: GUESS (medium)
    filter.vt = IsSpellTargetFunctor_vftable;
    filter.target = apSpell;
    filter.hit = false;
    Node_1405d19b0* head = (Node_1405d19b0*)((MagicTarget*)owner)->GetActiveEffectList();  // src: GUESS (medium)
    int state = (head && head->elem) ? 1 : 0;  // src: GUESS (low)
    // Filter pass: walk the list while the functor keeps returning 1.
    for (Node_1405d19b0* cur = head; cur; cur = cur->next) {  // src: GUESS (medium)
        if (state != 1)
            break;
        state = (*(int (**)(void*, void*))((Struct_1405d19b0_vt*)filter.vt)->unk08)(&filter, cur->elem);
    }
    // Only sum matches when the filter recorded a hit.
    if (filter.hit) {
        Node_1405d19b0* it = (Node_1405d19b0*)((MagicTarget*)owner)->GetActiveEffectList();  // src: GUESS (medium)
        while (it) {
            Node_1405d19b0** nextLink = &it->next;  // src: GUESS (low)
            if (!it->next && !it->elem)
                break;
            ActiveEffect* effect = (ActiveEffect*)(it->elem);  // src: GUESS (medium)
            it = it->next;
            if (effect) {
                if ((void*)effect->effect == matchKey) {
                    float magnitude = effect->GetMagnitude();  // src: GUESS (medium)
                    total = total + magnitude;
                    it = *nextLink;
                }
            }
        }
    }
    return total;  // src: GUESS (low)
}

// sub_1405d26e0  name: MagicTarget::GetTargetAsActor  // src: FO4_PDB (MagicTarget::GetTargetAsActor, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1405d26e0 -- secondary-base -> primary cast helper: if this->vfn[3]() then (this - 0xa0) else null
Actor* MagicTarget::GetTargetAsActor() {
    SKD_FN(1405d26e0);
    Obj* magicTarget /* src: GUESS (medium) */ = (Obj*)this;
    if (((MagicTarget*)magicTarget)->MagicTargetIsActor())
        return (Actor*)((char*)magicTarget - 0xa0);
    return nullptr;
}

// sub_1405d2d40  name: MagicTarget::FindEffect  // src: FO4_PDB (?FindEffect@MagicTarget@@QEAAPEAVActiveEffect@@PEAVMagicItem@@PEAVEffectItem@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 3.6 above the next one)
long long MagicTarget::FindEffect(long long key0 /* src: GUESS (low) */, s64 key1 /* src: GUESS (low) */) {
    SKD_FN(1405d2d40);
    char* self /* src: GUESS (high) */ = (char*)this;
    long long result = 0;  // src: GUESS (medium) matched entry, 0 if none
    Struct_1405d2d40_node* node = (Struct_1405d2d40_node*)(*(char* (**)(char*))(*(char**)self + 0x38))(self);  // src: GUESS (medium) list head from vtable slot 7
    do {
        if (!node)
            break;
        Struct_1407dfa20* entry = (Struct_1407dfa20*)node->activeEffect;  // src: GUESS (medium) payload of list node
        if (!entry)
            break;
        if ((long long)entry->unk40 == key0 && (long long)entry->unk48 == key1)
            result = (long long)node->activeEffect;
        node = (Struct_1405d2d40_node*)node->next;
    } while (!result);
    return result;
}

// sub_1405d2da0  name: MagicTarget::FindEffect  // src: FO4_PDB (?FindEffect@MagicTarget@@QEAAPEAVActiveEffect@@W4ArchetypeID@EffectArchetypes@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 3.3)
// locals: src: GUESS (confidence: medium) (named from their use)
char* MagicTarget::FindEffect_1405d2da0(int archetype /* src: GUESS (medium) */, bool includeInactive /* src: GUESS (medium) */) {
    SKD_FN(1405d2da0);
    char* magicTarget = (char*)this;
    char* rsi = 0;
    Struct_1405d2da0_rdi* rdi = (Struct_1405d2da0_rdi*)((MagicTarget*)magicTarget)->GetActiveEffectList();
    if (!rdi)
        return 0;
    do {
        if (rsi)
            break;
        Struct_1405d2da0_rbx* rbx = (Struct_1405d2da0_rbx*)rdi->activeEffect;
        if (rbx && *(int*)(((char*)((EffectSetting * (*)(ActiveEffect * a)) ActiveEffect_QEffectSetting)((ActiveEffect*)rbx)) + 0xC0) == archetype && (includeInactive || (rbx->flags & 0x8000) == 0))
            rsi = (char*)rbx;
        rdi = (Struct_1405d2da0_rdi*)rdi->next;
    } while (rdi);
    return rsi;
}

// sub_1405d2e80  name: MagicTarget::GetMagicTargetByNumericID  // src: FO4_PDB (order: between 1405d26e0 and 1405d2fe0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 55, here 55)
// static
void* MagicTarget::GetMagicTargetByNumericID(unsigned formId /* src: GUESS (medium) */) {
    SKD_FN(1405d2e80);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (low)
    if (form) {
        // slot 0x160 = AsReference2
        TESObjectREFR* ref = form->AsReference2();  // src: GUESS (medium)
        if (ref)
            // slot 0x2E8 is on TESObjectREFR, which is not in the shown headers
            return ref->GetMagicTarget();
    }
    return 0;
}

// sub_1405d3000  name: MagicTarget::ResetEffectElapsedTime  // src: FO4_PDB (order: between 1405d2fe0 and 1405d3ae0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 225, here 189)
// sub_1405d3000: iterate node list from vfunc+0x38; find first matching node, clear its +0x70, return true.
bool MagicTarget::ResetEffectElapsedTime(char* key /* src: GUESS (low) */, Actor* filter /* src: GUESS (low) */, void* other__p) {
    SKD_FN(1405d3000);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Struct_1405d3000_other* other /* src: GUESS (low) */ = (Struct_1405d3000_other*)other__p;
    bool found = false;  // src: GUESS (medium)
    // list head comes from the object's virtual getter at slot 7 (+0x38)
    Struct_1405d3000_cursor* cursor = (Struct_1405d3000_cursor*)(char*)((MagicTarget*)self)->GetActiveEffectList();  // src: GUESS (medium)
    Struct_1405d3000_node* node;  // src: GUESS (medium)
    do {
        // stop when the cursor or both of its links are null
        if (!cursor || (!cursor->next && !cursor->activeEffect))
            break;
        node = (Struct_1405d3000_node*)cursor->activeEffect;
        cursor = (Struct_1405d3000_cursor*)cursor->next;
        // match: not flagged at bit 18 of +0x7c, key at +0x40, optional filter and other-name check
        if (node && !((node->flags >> 18) & 1) && (char*)node->spell == key && (!filter || ActiveEffect_IsCaster((ActiveEffect*)node, filter)) && (!other || !((bool (*)(Effect* a, const Effect* b))EffectItem_Compare)((Effect*)node->effect, (const Effect*)other->effect))) {
            // clear the matched node's +0x70 field
            node->elapsedSeconds = 0;
            found = true;
        }
    } while (!found);
    return found;  // src: GUESS (low)
}

// sub_1405d2710  name: MagicTarget::EvaluateSpellConditions  // src: FO4_PDB (?EvaluateSpellConditions@MagicTarget@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 5.9 above the next one)
// sub_1405d2710: walk list from vfunc+0x38, call item vfunc+0x28 (bool=1, float=0) on each non-null entry
long long MagicTarget::EvaluateSpellConditions() {
    SKD_FN(1405d2710);
    void* self /* src: GUESS (medium) */ = (void*)this;
    long long retval = (long long)(*(void* (**)(void*))(*(char**)self + 0x38))(self);  // src: GUESS (low)
    Struct_1405d2710_node* node = (Struct_1405d2710_node*)retval;  // src: GUESS (low)
    while (node) {
        void** item = (void**)node->activeEffect;  // src: GUESS (medium)
        node = (Struct_1405d2710_node*)node->next;
        if (item) {
            retval = (*(long long (**)(void*, float, bool))(*(char**)item + 0x28))(item, 0.0f, true);  // retail: xmm1 = 0.0, r8b = 1 (rdx was only the vtable base); was (v4, vtbl, true, xmm3=0) (2026-11-12)
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_1405d2ca0  name: MagicTarget::TransferEffect  // src: LE_MAP (?TransferEffect@MagicTarget@@QAEXPAVActiveEffect@@PAV1@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.2, 2.8 above the next one)
// sub_1405d2ca0: conditional dispatch via vtable+0x38 of a1/a3, stores a3 into a2+0x50, calls 1405d5070 and 1405d4c00.
void MagicTarget::TransferEffect(ActiveEffect* ctx /* src: GUESS (low) */, MagicTarget* other /* src: GUESS (low) */) {
    SKD_FN(1405d2ca0);
    void* source /* src: GUESS (low) */ = (void*)this;
    if (!ctx)
        return;
    ActiveEffect* ctxCopy = ctx;  // src: GUESS (medium) copy whose address is passed to 1405d5070
    if (!other)
        return;
    Struct_14017f550* sourceObj = (Struct_14017f550*)(*(void* (**)(void*))(*(char**)source + 0x38))(source);  // src: GUESS (medium) result of vtable+0x38 on source
    Opaque_1405d2ca0_otherObj* otherObj = (Opaque_1405d2ca0_otherObj*)other->GetActiveEffectList();  // src: GUESS (medium) result of vtable+0x38 on other
    if (sourceObj) {
        if (otherObj) {
            sub_1405d5070(sourceObj, &ctxCopy, 0, 0);
            ctx->target = other;  // stores the other target pair at ctx+0x50
            MagicTarget_AddTargetData_CheckAddEffect_d4c00(otherObj, ctx, (void*)sub_1405d3e00, 0, 0);
        }
    }
}
