// ActiveEffectFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActiveEffectFactory.h
#include "types/ActiveEffectFactory.h"
#include "types/Struct_1405c0150.h"
#include "types/SpellItem.h"
#include "types/ActorMagicCaster.h"
#include "types/Struct_1405baa30.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectARMO.h"
#include "types/MemoryManager.h"
#include "types/ActiveEffect.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/MagicTargetRefHandle.h"
#include "types/Actor.h"
#include "types/EffectSetting.h"
#include "types/Effect.h"
namespace {
// Struct_1405d0be0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d0be0_unk10 {
    unsigned char _pad_0[0xC0];
    int archetype;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d0be0_unk10) == 0xC4, "Struct_1405d0be0_unk10 layout");
}
extern "C" char DAT_1432115f0[];
struct ActiveEffect;
struct MemoryManager;
struct TESObjectARMO;
namespace {
// Struct_1405d0c20_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d0c20_info {
    unsigned char _pad_0[0xC0];
    int archetype;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d0c20_info) == 0xC4, "Struct_1405d0c20_info layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int ActiveEffect_SetEnchantmentSource(ActiveEffect* p, TESObjectARMO* q, char r);  // 1405bb320
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_143211470[];
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : p(s), old(*s) { *s = v; }
    ~TagScope() { *p = old; }
};
}
namespace {
// Struct_1405d3ec0_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d3ec0_unk30 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405d3ec0_unk30) == 0x28, "Struct_1405d3ec0_unk30 layout");
}
namespace {
// Struct_1405d3ec0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d3ec0_unk20 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_1405d3ec0_unk20) == 0x38, "Struct_1405d3ec0_unk20 layout");
}
namespace {
// Struct_1405d3ec0_effect: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d3ec0_effect {
    unsigned char _pad_0[0x30];
    Struct_1405d3ec0_unk30* nameComponent;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1405d3ec0_effect) == 0x38, "Struct_1405d3ec0_effect layout");
}
namespace {
// Struct_1405d3ec0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d3ec0_self {
    long long target;                   // 00  // src: FO4_PDB (confidence: medium) (ActiveEffectFactory::CheckTargetArgs::pTarget)
    long long caster;                   // 08  // src: FO4_PDB (confidence: medium) (ActiveEffectFactory::CheckTargetArgs::pCaster)
    unsigned char _pad_10[0x10];
    long long spell;  // 20  // src: FO4_PDB (confidence: medium) (ActiveEffectFactory::CheckTargetArgs::pSpell)
    unsigned char _pad_28[0x4];
    int failReason;  // 2C  // src: FO4_PDB (confidence: medium) (ActiveEffectFactory::CheckTargetArgs::eFailReason)
};
static_assert(sizeof(Struct_1405d3ec0_self) == 0x30, "Struct_1405d3ec0_self layout");
}
extern "C" long long DAT_1431df300;
extern "C" char* DAT_1420af8f0;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" unsigned int SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
struct Actor;
struct MagicItem;
struct MagicTarget;
namespace {
// Struct_1405ba950_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ba950_obj {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ba950_obj) == 0xC0, "Struct_1405ba950_obj layout");
}
namespace {
// Struct_1405ba950_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ba950_unk18 {
    unsigned char _pad_0[0x68];
    unsigned int flags;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ba950_unk18) == 0x6C, "Struct_1405ba950_unk18 layout");
}
struct Obj;
extern "C" float MagicItem_CalculateTotalGoldValue(MagicItem* self, Actor* p);  // 140151780
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" float MagicFormulas_CalcDualCastingEffectivenessMult(void* a, float b);  // 1404221a0
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
namespace {
// Struct_1405d3e30_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d3e30_ctx {
    unsigned char _pad_0[0x2C];
    int failureReason;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d3e30_ctx) == 0x30, "Struct_1405d3e30_ctx layout");
}
extern "C" void* DAT_143211770[];

// sub_1405d0be0  name: ActiveEffectFactory::CheckCast  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405d0be0: table-dispatched predicate on a3->+0x10->+0xC0 index; true if slot null or callee returns nonzero
// static
bool ActiveEffectFactory::CheckCast(ActorMagicCaster* self, SpellItem* spell /* src: GUESS (low) */, Struct_1405c0150* obj /* src: GUESS (low) */, int* reason /* src: GUESS (medium) */) {
    SKD_FN(1405d0be0);
    typedef unsigned char (*fn_t)(ActorMagicCaster*, SpellItem*, void*, int*);  // retail leaves all four arguments in place
    if (obj) {
        int slotIndex = ((Struct_1405d0be0_unk10*)obj->unk10)->archetype;  // src: GUESS (medium) table index read from obj->+0x10
        fn_t handler = ((fn_t*)CheckCastFunctionsA)[slotIndex];  // src: GUESS (medium) per-slot predicate
        if (!handler || handler(self, spell, obj, reason))
            return true;
    }
    return false;
}

// sub_1405d0c20  name: ActiveEffectFactory::Activate  // src: FO4_PDB (ActiveEffectFactory::Activate, grow rv6 G3)
// sub_1405d0c20: TLS-tagged dispatch: vtable-table fn or lazy-alloc+init path, sets +0x88 and calls sub_1405bb320.
// static
ActiveEffect* ActiveEffectFactory::Activate(TESObjectREFR* ctx /* src: GUESS (low) */, int tagValue /* src: GUESS (low) */, SpellItem* aux /* src: GUESS (low) */, Struct_1405baa30* source /* src: GUESS (medium) */, TESObjectARMO* extra /* src: GUESS (low) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(1405d0c20);
    ActiveEffect* result = 0;  // src: GUESS (medium)
    // per-thread TLS block slot for this module; holds the tag word
    unsigned* tagSlot = (unsigned*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tagGuard(tagSlot, 0x5F);  // src: GUESS (low)
    Struct_1405d0c20_info* info;  // src: GUESS (medium)
    if (source)
        info = (Struct_1405d0c20_info*)source->effectSetting;
    else
        info = 0;
    if (info) {
        // Table entry selected by info+0xC0; falls back to allocation when empty.
        void* (*handler)(void*, void*, void*) =  // src: GUESS (medium)
            (void* (*)(void*, void*, void*))((void**)InstantiateFunctionsA)[info->archetype];
        if (handler) {
            result = (ActiveEffect*)handler(ctx, aux, source);
        } else {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ActiveEffect* allocated = (ActiveEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (medium)
            if (allocated)
                result = allocated->Construct(ctx, aux, source);
        }
        if (result) {
            result->castingSource = tagValue;
            ActiveEffect_SetEnchantmentSource(result, extra, flag);
        }
    }
    return result;
}

// sub_1405d3ec0  name: ActiveEffectFactory::ReportAddTargetFailure  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405d3ec0: guarded vtable chain -> sprintf_s into 1 KiB buffer -> conditional sub_140991a30 dispatch.
// static
long long ActiveEffectFactory::ReportAddTargetFailure(void* object) {
    SKD_FN(1405d3ec0);
    Struct_1405d3ec0_self* arArgs /* name src: FO4_PDB */ = (Struct_1405d3ec0_self*)object;
    char message[1032];  // src: GUESS (medium) formatted failure text, 1 KiB cap
    long long result = arArgs->caster;  // src: GUESS (low) reused for return value
    if (result) {
        if (result == TESObjectREFR_pPlayerRefr) {
            bool isState2 = arArgs->failReason == 2;  // src: GUESS (medium) state == 2 gate
            message[0] = 0;
            if (isState2) {
                long long owner = arArgs->target;  // src: GUESS (low)
                if (owner) {
                    result = (*(long long (**)(void*))(*(char**)owner + 0x10))((void*)owner);
                    long long target = result;  // src: GUESS (low) object passed to sub_1402f0b30
                    if (target) {
                        Struct_1405d3ec0_effect* effect = (Struct_1405d3ec0_effect*)arArgs->spell;  // src: GUESS (low)
                        if (effect) {
                            result = (*(int (**)(void*))(effect->nameComponent)->unk20)(&effect->nameComponent);
                            if ((int)result) {
                                char* fmt = sMagicEffectResisted;  // src: GUESS (medium) format string
                                long long arg = (*(long long (**)(void*))(((Struct_1405d3ec0_unk20*)arArgs->spell)->unk30 + 0x28))((char*)(arArgs->spell + 0x30));  // src: GUESS (low)
                                void* baseFullName = TESObjectREFR_GetBaseFullName((char*)target);  // src: GUESS (low)
                                result = (unsigned int)crt_sprintf_s_18990(message, 0x400, fmt, baseFullName, arg);
                            }
                        }
                    }
                    if (message[0]) {
                        // non-empty message: forward to HUD
                        result = (unsigned int)SendHUDMessage_ShowHUDMessage(message, 0, true);
                    }
                }
            }
        }
    }
    return result;
}

// sub_1405ba950  name: ActiveEffectFactory::CheckTargetLevelMagnitude  // src: LE_MAP (?CheckTargetLevelMagnitude@ActiveEffectFactory@@YA_NHAAUCheckTargetArgs@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405ba950: scales the float at a2+0x10 via helper calls, then range-checks (float)a1 against it; sets a2+0x2c=2 when out of range.
// static
bool ActiveEffectFactory::CheckTargetLevelMagnitude(int value /* src: GUESS (low) */, MagicTargetRefHandle* ctx /* src: GUESS (low) */) {
    SKD_FN(1405ba950);
    Actor* actor;  // src: GUESS (medium)
    if (ctx->target)
        actor = MagicTarget_GetTargetAsActor((MagicTarget*)ctx->target);
    else
        actor = 0;
    float* threshold = (float*)&ctx->magnitude;  // src: GUESS (medium)
    BGSEntryPoint_HandleEntryPoint(0x1D, (Obj*)ctx->handle, ctx->magicItem, actor, threshold);
    if (ctx->isDualCasting) {
        Struct_1405ba950_obj* obj = (Struct_1405ba950_obj*)ctx->handle;  // src: GUESS (medium)
        if (obj) {
            if (ctx->baseEffect) {
                float baseValue = MagicItem_CalculateTotalGoldValue((MagicItem*)ctx->magicItem, (Actor*)obj);  // src: GUESS (low)
                float scaledValue = MagicFormulas_CalcDualCastingEffectivenessMult(obj ? (char*)&obj->actorValueOwner : 0, baseValue);  // src: GUESS (low)
                // flag bit 21 on the object's flags selects whether the threshold is scaled
                if (((((Struct_1405ba950_unk18*)ctx->baseEffect)->flags) >> 21) & 1)
                    *threshold = scaledValue * *threshold;
            }
        }
    }
    bool inRange = !((float)value > *threshold);  // src: GUESS (high)
    if ((float)value > *threshold)
        ctx->unk2C = 2;
    return inRange;  // src: GUESS (low)
}

// sub_1405d3e30  name: ActiveEffectFactory::CheckTargetOverride  // src: LE_MAP (?CheckTargetOverride@ActiveEffectFactory@@YA_NPAVEffectItem@@AAUCheckTargetArgs@1@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 3.2 above the next one)
// Dispatch via per-type table (DAT_143211770) on a1; on failure latch a2+0x2C to 1 and return 0.
// static
char ActiveEffectFactory::CheckTargetOverride(Effect* obj /* src: GUESS (low) */, void* ctx__p) {
    SKD_FN(1405d3e30);
    Struct_1405d3e30_ctx* ctx /* src: GUESS (low) */ = (Struct_1405d3e30_ctx*)ctx__p;
    if (obj) {
        unsigned char (*fn)(void*) = (unsigned char (*)(void*))g_MagicTarget_AddTargetData_CheckAddEffect_d1c10_data[(int)(obj->baseEffect->data).archetype];
        if (!fn || fn(ctx))
            return 1;
    }
    char result = 0;  // src: GUESS (low)
    if (!ctx->failureReason)
        ctx->failureReason = 1;
    return result;
}
