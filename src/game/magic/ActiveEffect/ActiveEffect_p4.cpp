// ActiveEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActiveEffect.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with ActiveEffect.cpp.
#include "types/NiRefObject.h"
#include "types/MagicItem.h"
#include "types/Effect.h"
#include "types/ActiveEffect.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "types/EffectSetting.h"
#include "types/Actor.h"
#include "types/MagicTarget.h"
#include "flag_bit_getter.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_HandleRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HandleRef_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1405bca60_casterRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405bca60_casterRec {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    int unk28;                          // 28
};
static_assert(sizeof(Struct_1405bca60_casterRec) == 0x2C, "Struct_1405bca60_casterRec layout");
}
extern "C" unsigned char EffectItem_IsHostile(char* a);  // 1401489c0
extern "C" float MagicFormulas_CalcDualCastingEffectivenessMult(char* a, float b);  // 1404221a0
extern "C" bool Actor_GetIsDualCasting(Actor* p);  // 1406d6b30
namespace {
struct HandleRef {
    char* p;
    ~HandleRef() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_HandleRef_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_HandleRef_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
namespace {
struct DisplaceVisitor {
    void* vt;
    void* f68;
    void* f40;
    char flag;
};
}
extern "C" char DAT_1418f5c80[];
extern "C" void BSSimpleList_void_RemoveAll(void*, void*, void*);  // 140419db0
extern "C" void ReferenceEffect_InstantiateHitEffects(void*, void*);  // 1405db1a0
namespace {
struct ListHdr {
    void* a;
    void* b;
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
    ListHdr() {
        a = 0;
        b = 0;
    }
};
struct LNode {
    void* x;
    LNode* next;
    __forceinline ~LNode() { BSSimpleList_void_RemoveAll(this, 0, 0); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
};
}
namespace {
// Struct_1405bca00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405bca00_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405bca00_node) == 0x10, "Struct_1405bca00_node layout");
}
extern "C" int EffectItem_GetArea(const Effect* p);  // 140148900
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(Obj* p);  // 1405d26e0
extern "C" char DAT_1420aac88[];
struct BSStr;
extern "C" unsigned DAT_14369a278;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" void ReplaceTagsWithText_ActiveEffectReplaceTagsFunc(BSStr* self, void* out);  // 1405bdd80
namespace {
struct Tmp {
    void* s;
    unsigned n;
    void* x;
    void* y;
    void* z;
};
}
namespace {
// Struct_1405bdb00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405bdb00_unk00 {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x8];  // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405bdb00_unk00) == 0xC0, "Struct_1405bdb00_unk00 layout");
}
namespace {
struct Struct_1405bdb00_baseForm;
}
namespace {
// Struct_1405bdb00_baseForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405bdb00_baseForm {
    unsigned char _pad_0[0xC0];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_1405bdb00_baseForm) == 0xC8, "Struct_1405bdb00_baseForm layout");
}
namespace {
// Struct_1405bdb00_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405bdb00_container {
    unsigned char _pad_0[0x10];
    Struct_1405bdb00_baseForm* unk10;  // 10
};
static_assert(sizeof(Struct_1405bdb00_container) == 0x18, "Struct_1405bdb00_container layout");
}
namespace {
// Struct_1405bdb00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ActiveEffect at the same offsets
struct Struct_1405bdb00_self {
    Struct_1405bdb00_unk00* unk00;  // 00
    unsigned char _pad_8[0x2C];
    unsigned int caster;  // 34
    unsigned char _pad_38[0x8];
    void* spell;                        // 40  // src: FO4_PDB (confidence: high) (ActiveEffect::pSpell)
    Struct_1405bdb00_container* effect;  // 48
    unsigned char _pad_50[0x2C];
    unsigned int flags;  // 7C
};
static_assert(sizeof(Struct_1405bdb00_self) == 0x80, "Struct_1405bdb00_self layout");
}
extern "C" unsigned int DAT_142076028[];
namespace {
struct HandleRef_1405bdb00 {
    char* handleObj;  // src: GUESS (low)
    HandleRef_1405bdb00(char* obj /* src: GUESS (low) */) : handleObj(obj) {}
    ~HandleRef_1405bdb00() {
        if (handleObj) {
            // release: decrement the refcount at +0x28, destroy when the low bits reach zero
            unsigned v = (unsigned)_InterlockedExchangeAdd((volatile long*)(handleObj + 0x28), -1) - 1;
            if ((v & 0x3ff) == 0)
                ((NiRefObject*)(handleObj + 0x20))->DeleteThis();
        }
    }
};
}

// sub_1405bada0  name: ActiveEffect::Adjust  // src: FO4_PDB (ActiveEffect::Adjust, obj order: same position between paired neighbours, sim 0.79)
// sub_1405bada0: gated scale of float fields at +0x74/+0x78 (guarded by object flags).
void ActiveEffect::Adjust(float scale /* src: GUESS (medium) */, bool gate /* src: GUESS (low) */) {
    SKD_FN(1405bada0);
    MagicItem* spell = this->spell;
    if (spell) {
        unsigned spellType = ((unsigned (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetSpellType)(spell);  // src: GUESS (medium)
        unsigned typeMask = 0x512;  // src: GUESS (low)
        if (spellType > 0xA || !_bittest((const long*)&typeMask, spellType)) {
            if ((spellType != 6 || ((unsigned (*)(void*))(*(const MagicItem_vtbl**)(this->spell))->GetCastingType)(this->spell)) && (!gate || EffectItem_IsHostile((char*)this->effect))) {
                Effect* effectItem = this->effect;  // src: GUESS (confidence: medium)
                unsigned effectFlags = ((EffectSetting*)effectItem->baseEffect)->data.flags;  // src: GUESS (medium)
                if ((effectFlags & 0x600) != 0x600 && scale != 1.0f && scale >= 0.0f) {
                    bool doFmax = false;  // src: GUESS (medium)
                    if ((effectFlags & 0x400) == 0 && ((this->flags & 0x1000) == 0 || (effectFlags & 0x400000) == 0)) {
                        doFmax = true;
                    } else {
                        this->duration = scale * this->duration;
                        unsigned flagBits = this->flags >> 0xC;  // src: GUESS (low)
                        if ((flagBits & 1) && (((EffectSetting*)effectItem->baseEffect)->data.flags & 0x200000) != 0)
                            doFmax = true;
                    }
                    if (doFmax) {
                        float magnitude = this->magnitude;  // src: GUESS (medium)
                        float sign = 1.0f;  // src: GUESS (medium)
                        if (magnitude < 0.0f)
                            sign = -1.0f;
                        float scaled = fabsf(magnitude) * scale;  // src: GUESS (medium)
                        float clamped = (scaled > 1.0f) ? scaled : 1.0f;  // src: GUESS (medium)
                        this->magnitude = clamped * sign;
                    }
                }
            }
        }
    }
}

// sub_1405bb120  name: ActiveEffect::Restart  // src: LE_MAP (?Restart@ActiveEffect@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void ActiveEffect::Restart() {
    SKD_FN(1405bb120);
    bool prevFlag = ((this->flags >> 12) & 1) != 0;  // src: GUESS (medium) (bit 0x1000 before the update)
    *(unsigned int*)&this->elapsedSeconds = 0;
    EffectSetting* effectForm = this->effect->baseEffect;  // src: GUESS (low) (form behind the effect)
    if (effectForm && (effectForm->data.flags & 2) == 0) {
        unsigned casterHandle = this->caster;  // src: GUESS (medium) (handle read from +0x34)
        char* handleTarget = 0;  // src: GUESS (medium) (out param of handle lookup)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandle, &handleTarget);
        HandleRef g;  // src: GUESS (low) (RAII release of the resolved handle)
        g.p = handleTarget;
        Actor* target = (Actor*)handleTarget;  // src: GUESS (medium) (resolved reference)
        if (target) {
            bool newFlag = Actor_GetIsDualCasting(target);  // src: GUESS (medium) (result of the lookup)
            if (newFlag)
                this->flags |= 0x1000u;
            else
                this->flags &= 0xffffefffu;
            if (newFlag != prevFlag) {
                float baseValue = this->spell->CalculateTotalGoldValue(target);  // src: GUESS (medium) (value from the spell)
                float scaled = MagicFormulas_CalcDualCastingEffectivenessMult((char*)&static_cast<ActorValueOwner&>(*target), baseValue);  // src: GUESS (medium) (ratio from the target)
                float ratio = scaled;  // src: GUESS (medium) (inverted when the old flag was set)
                if (prevFlag)
                    ratio = 1.0f / scaled;
                MagicItem* magicItem = this->spell;  // src: GUESS (medium) (spell object)
                if (magicItem) {
                    unsigned castType = ((unsigned (*)(void*))(*(const MagicItem_vtbl**)(magicItem))->GetSpellType)(magicItem);  // src: GUESS (low) (cast type from virtual call)
                    long typeMask;  // src: GUESS (low) (bit mask of cast types)
                    if (castType > 0xA || (typeMask = 0x512, !_bittest(&typeMask, castType))) {
                        if (castType != 6 || ((unsigned (*)(void*))(*(const MagicItem_vtbl**)(magicItem))->GetCastingType)(magicItem) != 0) {
                            Effect* effectObj = this->effect;  // src: GUESS (medium) (effect object)
                            unsigned formFlags = effectObj->baseEffect->data.flags;  // src: GUESS (medium) (flags of the form)
                            if ((formFlags & 0x600) != 0x600 && ratio != 1.0f && ratio >= 0.0f) {
                                bool keepBase = (formFlags & 0x400) == 0 &&  // src: GUESS (low) (whether the base duration is kept)
                                                ((this->flags & 0x1000) == 0 || (formFlags & 0x400000) == 0);
                                if (!keepBase)
                                    this->duration = this->duration * ratio;
                                if (keepBase || ((this->flags & 0x1000) != 0 && (formFlags & 0x200000) != 0)) {
                                    float magnitude = this->magnitude;  // src: GUESS (medium) (current magnitude)
                                    float sign = 1.0f;  // src: GUESS (medium) (sign of the magnitude)
                                    if (magnitude < 0.0f)
                                        sign = -1.0f;
                                    float clamped = fabsf(magnitude) * ratio;  // src: GUESS (medium) (scaled magnitude)
                                    clamped = (clamped > 1.0f) ? clamped : 1.0f;
                                    this->magnitude = clamped * sign;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

// sub_1405bb350  name: ActiveEffect::CheckDisplacementSpellOnTarget  // src: FO4_PDB (order: between 1405bb0a0 and 1405bb3b0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 116, here 88)
// sub_1405bb350: FindAppropriateDisplaceEffect visitor dispatch on this+0x50, returns visitor flag
char ActiveEffect::CheckDisplacementSpellOnTarget() {
    SKD_FN(1405bb350);
    try {
        MagicTarget* target = this->target;  // src: GUESS (high) (visitor dispatched on this+0x50)
        if (!target)
            return 0;
        DisplaceVisitor visitor;  // src: GUESS (medium) (local visitor object)
        visitor.vt = FindAppropriateDisplaceEffect_vftable;
        visitor.f68 = this->displacementSpell;
        visitor.f40 = this->spell;
        visitor.flag = 0;
        target->VisitEffects((SkyrimVM__EffectEventRelayFunctor*)&visitor);
        return visitor.flag;
    } catch (...) {
        throw;
    }
}

// sub_1405bb750  name: ActiveEffect::ShouldUpdate  // src: FO4_PDB (order: between 1405bb3b0 and 1405bb9d0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 180, here 152)
bool ActiveEffect::ShouldUpdate() {
    SKD_FN(1405bb750);
    bool visible = !Bit(&this->flags, 0, 31);  // src: GUESS (medium)
    if (visible) {
        MagicItem* spell = this->spell;  // src: GUESS (medium)
        if (spell != 0) {
            // virtual slot 0x298 returns a small enum; table of accepted values is 0..10
            unsigned spellKind = spell->GetSpellType();  // src: GUESS (low)
            if (spellKind <= 10 && ((0x412u >> spellKind) & 1) &&
                Bit(&((EffectSetting*)this->effect->baseEffect)->data.flags, 0, 1)) {
                if (Bit(&this->flags, 0, 16)) {
                    // blocking flags 7, 18 and a missing displacement spell veto the effect
                    if (!Bit(&this->flags, 0, 7) && this->displacementSpell == 0 && !Bit(&this->flags, 0, 18))
                        return false;
                    return true;
                }
            }
        }
    }
    return visible;  // src: GUESS (low)
}

// sub_1405bb7f0  name: ActiveEffect::InstantiateHitEffects  // src: FO4_PDB (order: between 1405bb750 and 1405bb9d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 255, here 277)
void ActiveEffect::InstantiateHitEffects() {
    SKD_FN(1405bb7f0);
    TagScope tag(0x5f);  // src: GUESS (low)
    ListHdr* hdr = (ListHdr*)this->hitEffects;  // src: GUESS (medium)
    if (hdr == 0) {
        // no header yet: allocate one and store it in the list slot
        hdr = new ListHdr();
        *(ListHdr**)&this->hitEffects = hdr;
    } else {
        // header exists: free every chained node, then reset the head
        LNode* node = (LNode*)hdr->b;  // src: GUESS (medium)
        while (node != 0) {
            LNode** nextSlot = &((LNode*)hdr->b)->next;  // src: GUESS (medium)
            LNode* nextNode = *nextSlot;  // src: GUESS (medium)
            *nextSlot = 0;
            LNode* head = (LNode*)hdr->b;  // src: GUESS (medium)
            if (head != 0) delete head;
            hdr->b = nextNode;
            node = nextNode;
        }
        hdr->a = 0;
    }
    // publish the controller at this+0x8 (the hitEffectController block)
    ReferenceEffect_InstantiateHitEffects(&this->hitEffectController, this->hitEffects);
}

// sub_1405bca00  name: ActiveEffect::ForEachHitEffect  // src: FO4_PDB (ActiveEffect::ForEachHitEffect, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.917), agrees with candidate rank 1)
// sub_1405bca00: walk list at this+0x60, invoke visitor vfunc+8 per node while result==1; returns last node.
void* ActiveEffect::ForEachHitEffect(void* visitor) {
    SKD_FN(1405bca00);
    Struct_1405bca00_node* node = (Struct_1405bca00_node*)this->hitEffects;  // src: GUESS (medium)
    int visitResult = 1;  // src: GUESS (medium)
    if (node) {
        void** nextSlot;  // src: GUESS (medium)
        do {
            nextSlot = &node->unk08;
            // end of list: no item and no next node
            if (!node->unk08 && !node->unk00)
                break;
            if (visitResult != 1)
                break;
            visitResult = (*(int (**)(void*, void*))(*(char**)visitor + 8))(visitor, node->unk00);
            node = (Struct_1405bca00_node*)*nextSlot;
        } while (*nextSlot);
    }
    return node;  // src: GUESS (low)
}

// sub_1405bca60  name: ActiveEffect::InRange  // src: FO4_PDB (?InRange@ActiveEffect@@QEBA_NPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.7, gap 14.8)
bool ActiveEffect::InRange(float* otherRec /* src: GUESS (low) */) {
    SKD_FN(1405bca60);
    int scaledCount;  // src: GUESS (medium)
    Actor* targetRec;  // src: GUESS (medium)
    Effect* effectObj = this->effect;  // src: GUESS (low)
    if (effectObj)
        scaledCount = EffectItem_GetArea(effectObj);  // src: GUESS (low)
    else
        scaledCount = 0;
    MagicTarget* targetObj = this->target;  // src: GUESS (low)
    if (targetObj)
        targetRec = MagicTarget_GetTargetAsActor((Obj*)targetObj);  // src: GUESS (low)
    else
        targetRec = nullptr;
    if (!otherRec) {
        unsigned casterHandle = this->caster;  // src: GUESS (low)
        Struct_1405bca60_casterRec* casterRec = nullptr;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandle, &casterRec);  // src: GUESS (low)
        otherRec = (float*)casterRec;
        if (casterRec) {
            char* vtblObj = (char*)&casterRec->unk20;  // src: GUESS (low)
            if ((_InterlockedExchangeAdd((volatile long*)&casterRec->unk28, -1) - 1 & 0x3FF) == 0)
                ((NiRefObject*)vtblObj)->DeleteThis();
        }
    }
    if (!targetRec || !otherRec)
        return false;
    if (!(scaledCount > 0 || (float*)targetRec == otherRec))
        return false;
    float scaled = (float)scaledCount * *(float*)fMagicUnitsPerFoot;  // src: GUESS (medium)
    float scaledSq = scaled * scaled;  // src: GUESS (medium)
    float dy = otherRec[0x16] - targetRec->data.location.y;  // src: GUESS (medium)
    float dx = otherRec[0x15] - targetRec->data.location.x;  // src: GUESS (medium)
    float dz = otherRec[0x17] - targetRec->data.location.z;  // src: GUESS (medium)
    float dist = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
    return scaledSq >= dist;
}

// sub_1405bcc20  name: ActiveEffect::GetDescription  // src: LE_MAP (?GetDescription@ActiveEffect@@QAEXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@PBD1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405bcc20: TLS-tagged BSString build from a1->+0x48->+0x10->+0x180 via sub_1405bdd80 and release.
void ActiveEffect::GetDescription(void* outStr__p, void* ctxA /* src: GUESS (low) */, void* ctxB /* src: GUESS (low) */) {
    SKD_FN(1405bcc20);
    BSStr* outStr /* src: GUESS (low) */ = (BSStr*)outStr__p;
    // TLS slot tag, saved and restored around the build so the state is unwound on throw
    int* tag = (int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    int savedTag = *tag;  // src: GUESS (medium)
    *tag = 0x5F;
    try {
        Tmp tmp;  // src: GUESS (medium)
        tmp.s = 0;
        tmp.n = 0;
        tmp.x = this;
        tmp.y = ctxA;
        tmp.z = ctxB;
        // SkipIDTagPrefix on the effect's text
        char* text = SkipIDTagPrefix((char**)&this->effect->baseEffect->magicItemDescription);  // src: GUESS (low)
        // BSString::Set, then ExpandTags, then FreeBlockAndNull on the temp
        BSString_Set_0d710(outStr, text, 0);
        ReplaceTagsWithText_ActiveEffectReplaceTagsFunc(outStr, &tmp);
        FreeBlockAndNull((void**)&tmp);
    } catch (...) {
        *tag = savedTag;
        throw;
    }
    *tag = savedTag;
}

// sub_1405bdb00  name: ActiveEffect::CheckSkillUseConditions  // src: FO4_PDB (order: between 1405bd8f0 and 1405bebb0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 220, here 242)
// sub_1405bdb00: checks table flag bit 7 for the object's type, resolves a ref-counted handle and tests the result.
bool ActiveEffect::CheckSkillUseConditions() {
    SKD_FN(1405bdb00);
    Struct_1405bdb00_self* self /* src: GUESS (medium) */ = (Struct_1405bdb00_self*)this;
    Struct_1405bdb00_container* container = self->effect;  // src: GUESS (low)
    Struct_1405bdb00_baseForm* baseForm = container->unk10;  // src: GUESS (low)
    unsigned long long formType = baseForm->unkC0;  // src: GUESS (medium)
    // flag bit 7 of the per-type table gates the whole check
    if (((g_EffectSetting_InitItemImpl_data[6 * formType] >> 7) & 1) == 0)
        return 0;
    unsigned handleId = self->caster;  // src: GUESS (medium)
    char* resolved = 0;  // src: GUESS (medium)
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleId, &resolved);
    HandleRef_1405bdb00 guard(resolved);  // src: GUESS (high)
    Actor* target = (Actor*)resolved;  // src: GUESS (medium)
    bool result = false;  // src: GUESS (high)
    if (target) {
        int castKind = (*(int (**)(char*))(*(char**)self->spell + 0x2A8))((char*)self->spell);  // src: GUESS (low)
        bool ok;  // src: GUESS (low)
        if (castKind == 2)
            ok = target->IsCasting((long long)self->spell);
        else
            ok = (((~(self->flags >> 19)) & 1) != 0);
        if (ok && ((ActiveEffect*)self)->CheckCustomSkillUseConditions())
            result = true;
    }
    return result;
}
