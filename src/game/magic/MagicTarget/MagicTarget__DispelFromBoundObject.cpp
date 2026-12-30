// MagicTarget__DispelFromBoundObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicTarget__DispelFromBoundObject.h
#include "types/MagicTarget.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"
#include "types/MagicTarget__DispelFromBoundObject.h"
#include "types/ActiveEffect.h"
#include "types/Effect.h"
#include "skd_ints.h"
#include "types/SpellItem.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "mem_tag_field_vcall.h"
#include "try_catch_rethrow_wrapper.h"
#include "global_names.h"  // global names
extern "C" bool EffectItem_Compare(Effect* filterObj /* src: GUESS (medium) */, char* effectDef /* src: GUESS (low) */);  // 140148680
extern "C" int DAT_14219e55c;
extern "C" char DAT_141840138[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Struct_1405d0e30_head;
}
namespace {
// Struct_1405d0e30_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d0e30_head {
    void* effect;                        // 00  src: GUESS (medium)
    Struct_1405d0e30_head* next;       // 08  src: GUESS (medium)
};
}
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

// sub_1405d3ae0  name: MagicTarget::DispelFromBoundObject::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1405d3ae0: validate a2 against a1 fields; dispatch to sub_1405d3bb0 or sub_1405bb3b0; always returns 1.
long long MagicTarget__DispelFromBoundObject::Visit(ActiveEffect* effect /* src: GUESS (high) */) {
    SKD_FN(1405d3ae0);
    ActiveEffect* effectBytes = effect;  // src: GUESS (medium) raw view of the effect, passed on as void*/char*
    if (effect) {
        if (!(effect->flags & 0x40000) && (long long)effect->spell == (long long)this->spell) {
            unsigned ownerHandle = this->casterHandle;  // src: GUESS (medium) compared against caster handle
            if ((int)ownerHandle == BSUntypedPointerHandle_16_10_hNull || effect->caster == ownerHandle) {
                long long requiredSource = this->object;  // src: GUESS (medium) optional source filter
                if (!requiredSource || requiredSource == (long long)effect->source) {
                    Effect* filterObj = (Effect*)this->effectItem;  // src: GUESS (low) optional filter object
                    if (!filterObj || !EffectItem_Compare(filterObj, (char*)effect->effect)) {
                        unsigned requiredCastingSource = this->onlyThisSource;  // src: GUESS (low) compared with castingSource
                        if (requiredCastingSource == 4 || effectBytes->castingSource == requiredCastingSource) {
                            MagicTarget* dispatchTarget = (MagicTarget*)(this->target);  // src: GUESS (low) flag at +0x10 selects path
                            if (dispatchTarget->flags & 1) {
                                unsigned handle = this->casterHandle;  // src: GUESS (low) out-parameter for callee
                                dispatchTarget->QueueSpellDispel(this->spell, &handle, effectBytes);
                                return 1;
                            }
                            effectBytes->Dispel(1);
                        }
                    }
                }
            }
        }
    }
    return 1;
}

// sub_1405d4720  name: MagicTarget::DispelFromBoundObject::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
MagicTarget__DispelFromBoundObject* MagicTarget__DispelFromBoundObject::scalar_deleting_dtor(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1405d4720);
    *(void**)this = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x38u);
    return this;  // src: GUESS (low)
}

// sub_1405d0e30  name: MagicTarget::DispelFromBoundObject::DispelFromBoundObject  // src: LE_MAP (??0DispelFromBoundObject@MagicTarget@@QAE@PBVMagicItem@@V?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PBVTESBoundObject@@PBVEffectItem@@PAV1@W4CastingSource@MagicSystem@@@Z, matched by the vtables it references: MagicTarget::DispelFromBoundObject)
int MagicTarget__DispelFromBoundObject::DispelFromBoundObject(SpellItem* ctx /* src: GUESS (low) */, int* flagsPtr /* src: GUESS (low) */, void* extra0 /* src: GUESS (low) */, void* extra1 /* src: GUESS (low) */, int extra2 /* src: GUESS (low) */) {
    SKD_FN(1405d0e30);
    MagicTarget* self = (MagicTarget*)this;
    Ev rec;  // src: GUESS (medium)
    rec.vtbl = MagicTarget_DispelFromBoundObject_vftable;
    rec.ctx = ctx;
    rec.flags = *flagsPtr;
    rec.extra0 = extra0;
    rec.extra1 = extra1;
    rec.owner = self;
    rec.extra2 = extra2;
    Struct_1405d0e30_head* head = (Struct_1405d0e30_head*)((void* (*)(void*))(*(const MagicTarget_vtbl**)self)->GetActiveEffectList)(self);  // src: GUESS (medium)
    Struct_1405d0e30_head* node = head;  // src: GUESS (medium)
    int result = (head != 0 && head->effect != nullptr) ? 1 : 0;  // src: GUESS (medium)
    // walk the list; stop as soon as a handler returns non-1
    for (; node; node = node->next) {
        if (result != 1)
            break;
        result = ((int (*)(void*, void*))(*(const MagicTarget__ForEachActiveEffectVisitor_vtbl**)&rec)->Accept)(&rec, node->effect);  // class: RECORDED (receiver seen in the original game)
    }
    return result;
}
