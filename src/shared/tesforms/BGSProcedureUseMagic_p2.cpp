// BGSProcedureUseMagic: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureUseMagic.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureUseMagic.cpp.
#include "types/ProcedureFactory.h"
#include "types/SpellItem.h"
#include "slot_call.h"
#include "types/TESForm.h"
#include "types/BGSPackageDataList.h"
#include "types/MagicCaster.h"
#include "types/BGSKeyword.h"
#include "types/BGSProcessContext.h"
#include "types/BGSProcedureTravelExecState.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/ProcedureMagicCastSlot.h"
#include "types/BGSLoadedReferenceCollection.h"
#include "types/BGSProcedureUseMagic.h"
#include "types/NiRefObject.h"
#include "types/BGSEquipSlot.h"
#include "types/TESQuest.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include <math.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_14048f1d0_DAT_1420a0668: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048f1d0_DAT_1420a0668 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048f1d0_DAT_1420a0668) == 0xC, "Struct_14048f1d0_DAT_1420a0668 layout");
}

namespace {
// Struct_14048f1d0_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048f1d0_it {
    unsigned char _pad_0[0x4];
    unsigned int handle;                 // 04  src: GUESS (medium)
    char* entryObject;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14048f1d0_it) == 0x10, "Struct_14048f1d0_it layout");
}

namespace {
// Struct_14048f1d0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048f1d0_ref {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048f1d0_ref) == 0x1B, "Struct_14048f1d0_ref layout");
}

namespace {
// Struct_14048f1d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048f1d0_unk00 {
    unsigned char _pad_0[0x30];
    float deltaTime;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048f1d0_unk00) == 0x34, "Struct_14048f1d0_unk00 layout");
}

// Opaque_14048f1d0_fac: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048f1d0_fac;

// Opaque_14048f1d0_los: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048f1d0_los;

namespace {
// Struct_14048f1d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048f1d0_p {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14048f1d0_p) == 0x10, "Struct_14048f1d0_p layout");
}

namespace {
// Struct_14048f1d0_p4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048f1d0_p4 {
    unsigned char _pad_0[0x10];
    float seconds;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14048f1d0_p4) == 0x18, "Struct_14048f1d0_p4 layout");
}

extern "C" void AIProcess_SetPickNewIdle(AIProcess* a, bool b);  // 1406f1280
extern "C" void AIProcess_SetHigh_DetectAlert(char* a, unsigned char b);  // 1406f22b0
extern "C" void sub_140700dc0(char* a, unsigned char b);
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" void BGSProcessContext_SetNodeSucceeded(void* self);  // 1404965e0
extern "C" char* BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned int index, char* a3);  // 14045c380
extern "C" unsigned int PackageTarget_GetTargType(char* a);  // 1404a5b10
extern "C" char* PackageTarget_GetTargObject(char* a);  // 1404a5b20
extern "C" unsigned int PackageTarget_GetTargObjectType(char* a);  // 1404a5b40
extern "C" unsigned int PackageTarget_GetTargRefAlias(char* a);  // 1404a5b60
extern "C" unsigned* PackageTarget_GetTargReference(char* a, unsigned* out);  // 1404a6610
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" char* TESObjectREFR_GetLinkedRef(char* a, void* b);  // 140302050
extern "C" int TESPackage_GetObjectTypeFromForm(char* a);  // 14049e030
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" char* BSTScatterTable_Lookup_5d070(void* self, void* key);  // 14045d070
extern "C" long long BGSProcedureTravelExecState_Init(void* self, void* apDestination);  // 1404884f0
extern "C" void BGSProcedureTravelExecState_Process(char* self, char* arContext, unsigned char abRideHorse);  // 140488530
extern "C" char* BGSEquipSlot_GetRightHandSlot(void);  // 14038fa40
extern "C" char* BGSEquipSlot_GetLeftHandSlot(void);  // 14038fa30
extern "C" char* BGSEquipSlot_GetEitherHandSlot(void);  // 14038fa50
extern "C" char* InventoryChanges_GetObjectbyPackObjType(char* self, unsigned key, int* outCount);  // 140234e50
extern "C" void Actor_FindASpellToUse(Actor* self, int a2, bool a3, unsigned* a4);  // 1406d4650
extern "C" char* AIProcess_GetCurrentPackageSpell(char* self);  // 14071fe20
extern "C" char* Actor_GetMagicCaster_91230(char* self, char* arg);  // 140491230
extern "C" void ActorEquipManager_EquipObject_dc310(void* self, Actor* actor, long long form, long long filterRef, unsigned p5, long long handler, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406dc310
extern "C" void ActorEquipManager_EquipSpell(void*, TESObjectREFR*, void*, void*);  // 1406dc4f0
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" bool Actor_DualCastSpell(Actor* self, char* obj);  // 1406d6930
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" void MagicCaster_InterruptCast(char* self, bool depleteEnergy);  // 1405caae0
extern "C" void* ActionInput_ctor(void* self, int a2, Actor* refA, void* a4, char* refB);  // 1401f3a20
extern "C" void* ActionOutput_ctor(void* self);  // 14023fea0
extern "C" unsigned char TESActionData_Process(char* a);  // 14078db80
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void ActionInput_dtor_f3900(void* self);  // 1401f3900
extern "C" void Actor_ClearLookAtTarget(Actor*);  // 1406a6c90
extern "C" void AIProcess_SetScriptHeadtrackTarget(char* self, char* ref);  // 1406fe730
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173c080(void);
extern "C" unsigned DAT_14219e55c;
extern "C" char DAT_1431ec978[];
extern "C" void* DAT_1431a42f8;
extern "C" char* DAT_1431a5730;
extern "C" char DAT_1420a0668[];
extern "C" char DAT_1420a06c8[];
extern "C" float DAT_1420a0e80;
extern "C" float DAT_1418121c8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be64;
extern "C" char DAT_14219d180[];
extern "C" int DAT_14219deb8;
extern "C" char vtbl_1418058c0[];
extern "C" char vtbl_1418058f8[];
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
typedef bool (*VBool)(char*);
typedef bool (*VBoolP)(char*, char*);

__forceinline char** vt(char* o) { return *(char***)o; }

__forceinline void RefRelease(char* r) {
    char* rc = r + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)rc)->DeleteThis();
}

__forceinline bool IsActive(char* f) { return ((VBool)vt(f)[SlotOf(TESForm, IsMagicItem) / 8])(f); }  // class: GUESS (confidence: low) (read, not recorded)

__forceinline char* HandleTargetForm(unsigned* h) {
    char* ref = nullptr;
    char* out = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &ref);
    if (ref && IsActive(ref))
        out = *(char**)(ref + 0x40);
    if (ref)
        RefRelease(ref);
    return out;
}

__forceinline float FMin(float a, float b) { return a < b ? a : b; }
__forceinline float FMax(float a, float b) { return a > b ? a : b; }

struct ActionDataBuf {
    char* vftable;
    char pad08[0x20];
    char* str28;
    char* str30;
    char pad38[0x20];
    int f58;
    int pad5c;
};
}
// Opaque_14048f0f0_creatorSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048f0f0_creatorSlot;
// Opaque_14048f0f0_useMagicKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048f0f0_useMagicKey;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250
extern "C" void* ProcedureFactory_GetSingleton();  // 14045d250
extern "C" void BSTScatterTable_InsertOrAssign_5c9f0(void* mgr, void* key, void* creator);  // 14045c9f0
extern "C" void dtor_14178bb60();
extern "C" char DAT_1431ec9e8[];
extern "C" int DAT_1431ec9f8;
extern "C" void* DAT_1420b1f28;
extern "C" char DAT_1418d1e08[];
extern "C" unsigned DAT_14369a278;
namespace {
struct FS {
    void* p;
    ~FS() { ((void (*)(void* fs))BSFixedString_Release)(this); }
};
}
// sub_140490310: vtable-dispatched lookup/init on a2 with fallback via sub_14045adc0/sub_14045d070 chain.
// Opaque_140490310_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140490310_mgr;
namespace {
// Struct_140490310_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140490310_owner {
    unsigned char _pad_0[0xF8];
    unsigned long long currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140490310_owner) == 0x100, "Struct_140490310_owner layout");
}
namespace {
// Struct_140490310_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140490310_holder {
    unsigned char _pad_0[0x20];
    void* handler;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned long long travelExecState;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140490310_holder) == 0x38, "Struct_140490310_holder layout");
}
typedef unsigned long long u64;

// sub_14048f1d0  name: BGSProcedureUseMagic::ProcessHigh  // src: FO4_PDB (order: between 14048f0f0 and 140490310; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 4040, here 4408)
// locals: src: GUESS (confidence: medium) (named from their use)
// ctx = {context*, procedure data*}: ctx[0] = actor, [1] = owner, [2] = param key, +0x30 = delta time.
// Resolves the spell (data+0x38/+0x40) and the target handle (data+0x48), equips the spell into the caster,
// aims/turns, then runs the cast state machine (data+0x14: 1 equip, 2 start, 3 casting, 4 cooldown, 5 release,
// 6 action wait). Ends by setting the process target (sub_1406fe730) to the target actor or null.
void BGSProcedureUseMagic::ProcessHigh(BGSProcessContext* ctx /* src: GUESS (high) */) {
    SKD_FN(14048f1d0);
    Actor* actor = (Actor*)(*(char**)ctx->params);
    AIProcess* proc = (AIProcess*)(*(char**)&actor->currentProcess);
    char* target = nullptr;  // v97: extra-referenced target ref
    char* retTarget = nullptr;
    bool haveTarget = false;

    if (!proc)
        goto early_exit;
    {
        ProcedureMagicCastSlot* data = (ProcedureMagicCastSlot*)ctx->execState;
        if (data->castState != 4 && data->aimStatus != 0)
            AIProcess_SetPickNewIdle(proc, false);
        AIProcess_SetHigh_DetectAlert((char*)proc, 1);
        sub_140700dc0((char*)proc, 1);
        unsigned lf = actor->actorState1.lifeState;
        if ((lf & 0x3C000) == 0xC000 || (lf & 0x3C000) == 0x1C000) {
            ((void (*)(char*))vt((char*)actor)[0x6F0 / 8])((char*)actor);
            goto early_exit;
        }
        BGSPackageDataList* key = (BGSPackageDataList*)((char**)ctx->params)[2];
        BGSAIWorldLocationRefRadius* cond = (BGSAIWorldLocationRefRadius*)data->castLocation;
        if (!cond || !((VBool)vt((char*)cond)[0x90 / 8])((char*)cond)) {
            ((void (*)(char*, char**))vt((char*)this)[0x48 / 8])((char*)this, (char**)ctx);
            cond = (BGSAIWorldLocationRefRadius*)data->castLocation;
        }
        if (!cond || !((VBool)vt((char*)cond)[0x90 / 8])((char*)cond)) {
            BGSProcessContext_SetNodeFailed((char*)ctx);
            goto early_exit;
        }
        if (!((short)data->remainingCastCount > 0) &&
            !(data->castState == 4 && !(0.0f >= data->castTimer))) {
            BGSProcessContext_SetNodeSucceeded(ctx);
            goto early_exit;
        }

        // ---- resolve the spell (data+0x38 form, data+0x40 kind) ----
        if (!data->spell && !data->spellObjectType) {
            char* src = *(char**)(BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 1, (char*)key) + 0x10);
            char* spell = nullptr;
            switch (PackageTarget_GetTargType(src)) {
            case 0: {
                unsigned tmp;
                spell = HandleTargetForm(PackageTarget_GetTargReference(src, &tmp));
                goto found;
            }
            case 1:
                spell = PackageTarget_GetTargObject(src);
                if (!spell || !IsActive(spell))
                    break;
                goto found;
            case 2:
                data->spell = nullptr;
                data->spellObjectType = PackageTarget_GetTargObjectType(src);
                break;
            case 3: {
                TESObjectREFR* f = (TESObjectREFR*)TESObjectREFR_GetLinkedRef(*(char**)ctx->params, nullptr);
                if (!f || !IsActive((char*)f))
                    break;
                spell = (char*)f->data.objectReference;
                goto found;
            }
            case 4: {
                TESQuest* ownerRef = (TESQuest*)(((char**)ctx->params)[1]);  // src: GUESS (low)
                if (!ownerRef)
                    break;
                unsigned tmp;
                unsigned k = PackageTarget_GetTargRefAlias(src);
                spell = HandleTargetForm(ownerRef->GetAliasedRef(&tmp, k));  // src: GUESS (low)
                goto found;
            }
            default:
                break;
            }
            goto resolved;
        found:
            if (spell) {
                data->spell = spell;
                data->spellObjectType = TESPackage_GetObjectTypeFromForm(spell);
            }
        resolved:;
        }
        if (!data->spell && !data->spellObjectType) {
            BGSProcessContext_SetNodeFailed((char*)ctx);
            goto early_exit;
        }

        // ---- resolve the target handle (data+0x48) ----
        char* tref = nullptr;  // v93
        BSPointerHandleManagerInterface_GetSmartPointer(&data->targetHandle, &tref);
        if (!tref) {
            char* sel[2];
            sel[0] = (char*)actor;
            sel[1] = ((char**)ctx->params)[1];
            char* r = BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 2, (char*)key);
            char* picker = r ? r - 8 : nullptr;
            unsigned t0, t1, t2;
            data->casterHandle = *actor->GetHandle(&t0);
            unsigned h = *((unsigned* (*)(char*, unsigned*, char**))vt(picker)[0x20 / 8])(picker, &t1, sel);
            data->targetHandle = h;
            while (h == BSUntypedPointerHandle_16_10_hNull) {
                if (!((VBool)vt(picker)[0x40 / 8])(picker))
                    break;
                ((void (*)(char*))vt(picker)[0x48 / 8])(picker);
                h = *((unsigned* (*)(char*, unsigned*, char**))vt(picker)[0x20 / 8])(picker, &t2, sel);
                data->targetHandle = h;
            }
            BSPointerHandleManagerInterface_GetSmartPointer(&data->targetHandle, &tref);
            if (!tref) {
                BGSProcessContext_SetNodeFailed((char*)ctx);
                goto common_exit;
            }
        }
        {
            unsigned th = data->targetHandle;
            proc->SetTarget(actor, &th);
        }
        if (((VBoolP)vt((char*)cond)[0x18 / 8])((char*)cond, (char*)actor) && ((VBoolP)vt((char*)cond)[0x18 / 8])((char*)cond, tref) && tref) {
            _InterlockedIncrement((volatile long*)(tref + 0x28));
            target = tref;
        }
        if (((VBoolP)vt((char*)cond)[0x28 / 8])((char*)cond, (char*)actor)) {
            data->aimStatus = 3;
        } else {
            BGSProcedureTravelExecState* aimer = (BGSProcedureTravelExecState*)data->travelState;
            if (!aimer) {
                BGSProcedureTravelExecState* obj = nullptr;
                Opaque_14048f1d0_fac* fac = (Opaque_14048f1d0_fac*)BSTScatterTable_Lookup_5d070(BGSProcedureTreeExecStateFactory_QInstance(), BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName);
                if (fac)
                    obj = (BGSProcedureTravelExecState*)((char* (*)(char*))vt((char*)fac)[8 / 8])((char*)fac);
                data->travelState = obj;
                obj->Init(cond);
                aimer = (BGSProcedureTravelExecState*)data->travelState;
            }
            if (aimer)
                BGSProcedureTravelExecState_Process((char*)aimer, (char*)ctx, 0);
            data->aimStatus = 0;
        }

        {
            // ---- equip / select the casting source ----
            char* inv = (char*)actor->MakeInventoryChanges();
            char* params = (char*)&this->parameters;
            bool dual;  // [rbp+0x180]
            {
                Struct_14048f1d0_p* p = (Struct_14048f1d0_p*)BGSProcedureBase_ParameterArray_GetParam(params, 0xA, ((char**)ctx->params)[2]);
                dual = p ? ((p->flags >> 1) & 1) != 0 : false;
            }
            BGSEquipSlot* slotA = (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot();  // v94
            BGSEquipSlot* slotB = (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();  // v106
            char* slotC = BGSEquipSlot_GetEitherHandSlot();  // v102
            bool fallbackOk = true;  // v100
            char* spell = (char*)data->spell;
            if (!spell) {
                int kind = data->spellObjectType;
                fallbackOk = (unsigned)(kind - 0x15) <= 3;
                spell = nullptr;
                if (fallbackOk) {
                    int cnt = 0;
                    spell = InventoryChanges_GetObjectbyPackObjType(inv, kind, &cnt);
                    if (spell && IsActive(spell)) {
                        data->spell = spell;
                    } else {
                        unsigned err = 0;
                        Actor_FindASpellToUse(actor, kind, dual, &err);
                        spell = AIProcess_GetCurrentPackageSpell((char*)proc);
                        data->spell = spell;
                        if (!spell || err)
                            data->findSpellError = err;
                    }
                }
            }
            int actionIdx = 0x33;  // v92
            if (!spell)
                goto no_spell;
            {
                int stype = ((int (*)(char*))vt(spell)[0x298 / 8])(spell);
                BGSEquipSlot* slot = slotA;  // r14 / v105
                BGSEquipSlot* slotHand = slotA;  // v105
                SpellItem* item = nullptr;  // r12 / v50
                MagicCaster* caster;
                if (stype != 0 && stype != 0xD) {
                    dual = false;
                    caster = (MagicCaster*)Actor_GetMagicCaster_91230((char*)actor, (char*)slotA);
                } else {
                    item = (SpellItem*)data->spell;
                    char* objRef = (char*)&static_cast<BGSEquipType&>(*item);
                    if (dual) {
                        if (stype != 0 ||
                            (((char* (*)(char*))vt(objRef)[0x20 / 8])(objRef) != slotC &&
                             !((VBool)vt((char*)item)[0x338 / 8])((char*)item)))
                            dual = false;
                    }
                    char* eq = ((char* (*)(char*))vt(objRef)[0x20 / 8])(objRef);
                    if (eq == (char*)slotB) {
                        slot = slotB;
                        slotHand = slotB;
                        actionIdx = 0x2F;
                        if (dual)
                            caster = (MagicCaster*)((char* (*)(char*, int))vt((char*)actor)[0x2E0 / 8])((char*)actor, 0);
                        else
                            caster = (MagicCaster*)Actor_GetMagicCaster_91230((char*)actor, (char*)slot);
                    } else if (dual) {
                        actionIdx = 0x2F;
                        caster = (MagicCaster*)((char* (*)(char*, int))vt((char*)actor)[0x2E0 / 8])((char*)actor, 0);
                    } else {
                        caster = (MagicCaster*)Actor_GetMagicCaster_91230((char*)actor, (char*)slot);
                    }
                }
                data->castingSource = ((int (*)(char*))vt((char*)caster)[0xA8 / 8])((char*)caster);
                ((void (*)(char*, bool))vt((char*)caster)[0xB8 / 8])((char*)caster, dual);

                bool equipped;
                char* cur;
                if (dual) {
                    char* inB = (char*)proc->GetEquippedItem(slotB);
                    cur = (char*)data->spell;
                    bool bMatch = inB == cur;
                    equipped = (char*)proc->GetEquippedItem(slotA) == cur;
                    if (inB == cur || equipped) {
                        equipped = true;
                        if (bMatch)
                            slot = slotHand;
                        else {
                            actionIdx = 0x33;
                            slot = slotA;
                        }
                    } else {
                        slot = slotHand;
                    }
                } else {
                    cur = (char*)data->spell;
                    equipped = (char*)proc->GetEquippedItem(slot) == cur;
                }

                if (!equipped) {
                    if (!item) {
                        ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, actor, (long long)cur, 0, 1, (long long)slotA, 1, 0, 1, 0);
                    } else if (dual) {
                        if (((VBool)vt((char*)item)[0x338 / 8])((char*)item)) {
                            ActorEquipManager_EquipSpell(ActorEquipManager_pInstance, actor, item, nullptr);
                        } else {
                            char* objRef = (char*)&static_cast<BGSEquipType&>(*item);
                            if (((char* (*)(char*))vt(objRef)[0x20 / 8])(objRef) == slotC) {
                                ActorEquipManager_EquipSpell(ActorEquipManager_pInstance, actor, item, slotB);
                                ActorEquipManager_EquipSpell(ActorEquipManager_pInstance, actor, item, slotA);
                            }
                        }
                    } else {
                        ActorEquipManager_EquipSpell(ActorEquipManager_pInstance, actor, item, slot);
                    }
                    data->castState = 1;
                    goto no_spell;
                }

                if ((actor->actorState2.weaponState & 0xE0) < 0x60) {
                    ((void (*)(char*, bool))vt((char*)actor)[0x530 / 8])((char*)actor, true);
                    goto common_exit;
                }
                if (!cur) {
                    data->castState = 0;
                    goto common_exit;
                }

                // ---- line-of-fire checks ----
                bool checkFriends = ((*(unsigned char*)(BGSProcedureBase_ParameterArray_GetParam(params, 3, (char*)key) + 8) >> 1) & 1) != 0;
                Opaque_14048f1d0_los* los = (Opaque_14048f1d0_los*)data->lineOfSightCheck;
                if (los && !((VBoolP)vt((char*)los)[0x28 / 8])((char*)los, tref))
                    data->aimStatus = 1;
                if (target && target != ((char*)actor) &&
                    !proc->AimAtTarget(actor, (TESObjectREFR*)tref, 0, ((Struct_14048f1d0_DAT_1420a0668*)Setting_fAIUseMagicToleranceDegrees)->settingValue * kFloat_0p01745329))
                    data->aimStatus = 2;
                if (checkFriends) {
                    float range = actor->GetDistanceSqFromReference((TESObjectREFR*)tref, false, false);
                    BGSLoadedReferenceCollection* hm = (BGSLoadedReferenceCollection*)pLoadedReferenceCollection;
                    Struct_14048f1d0_it* it = nullptr;
                    char* end = nullptr;
                    char* tbl = (char*)hm->actors.references.entries;
                    if (tbl) {
                        end = tbl + 0x10ull * hm->actors.references.capacity;
                        it = (Struct_14048f1d0_it*)tbl;
                        while ((char*)it < end && !it->entryObject)
                            ++it;
                    }
                    char* stop = tbl ? tbl + 0x10ull * hm->actors.references.capacity : nullptr;
                    while ((char*)it != stop) {
                        unsigned h = 0;
                        if (it)
                            h = it->handle;
                        do
                            ++it;
                        while ((char*)it < end && !it->entryObject);
                        Struct_14048f1d0_ref* ref = nullptr;
                        BSPointerHandleManagerInterface_GetSmartPointer(&h, (char**)&ref);
                        Actor* other = (Actor*)(ref->formType == 0x3E ? (char*)ref : nullptr);
                        if (other && (char*)other != ((char*)actor) && (char*)other != tref && !((other->formFlags >> 0xB) & 1) &&
                            !((bool (*)(char*, int))vt((char*)other)[0x4C8 / 8])((char*)other, 0)) {
                            float d[3];
                            d[0] = other->data.location.x - actor->data.location.x;
                            d[1] = other->data.location.y - actor->data.location.y;
                            d[2] = other->data.location.z - actor->data.location.z;
                            float sq = d[1] * d[1] + d[0] * d[0] + d[2] * d[2];
                            if (!(sq >= range)) {
                                float ang = NiPoint3_GetZAngleFromVector(d) - ((float (*)(char*, int))vt((char*)actor)[0x520 / 8])((char*)actor, 0);
                                if (ang != 0.0f) {
                                    if (ang >= 0.0f) {
                                        if (ang > kFloat_3p141593)
                                            ang = 6.2831855f - ang;
                                    } else if (!(ang > -3.1415927f)) {
                                        ang = ang + 6.2831855f;
                                    }
                                }
                                if (!(fabsf(ang) >= ((Struct_14048f1d0_DAT_1420a0668*)Setting_fAIAimBlockedToleranceDegrees)->settingValue * kFloat_0p01745329)) {
                                    data->aimStatus = 2;
                                    RefRelease((char*)ref);
                                    break;
                                }
                            }
                        }
                        RefRelease((char*)ref);
                    }
                }

                // ---- cast state machine ----
                switch (data->castState) {
                case 1:
                    if ((actor->actorState2.weaponState & 0xE0) < 0x60) {
                        ((void (*)(char*, bool))vt((char*)actor)[0x530 / 8])((char*)actor, true);
                        break;
                    }
                    data->castState = 2;
                    break;
                case 2: {
                    if (data->aimStatus != 3)
                        break;
                    data->findSpellError = 0;
                    Actor* tgt = nullptr;
                    BSPointerHandleManagerInterface_GetSmartPointer(&data->targetHandle, (char**)&tgt);
                    bool ok = false;
                    if (tgt) {
                        if (dual)
                            ok = Actor_DualCastSpell(actor, (char*)tgt);
                        else {
                            ((void (*)(char*))vt((char*)caster)[0x98 / 8])((char*)caster);
                            ok = caster->CastSpell((MagicItem*)data->spell, tgt, 0);
                        }
                    }
                    if (ok) {
                        char* sp = (char*)data->spell;
                        data->castTimer = ((float (*)(char*))vt(sp)[0x320 / 8])(sp);
                        Struct_14048f1d0_p4* castDelayFirst = (Struct_14048f1d0_p4*)BGSProcedureBase_ParameterArray_GetParam(params, 4, (char*)key);
                        Struct_14048f1d0_p4* castDelaySecond = (Struct_14048f1d0_p4*)BGSProcedureBase_ParameterArray_GetParam(params, 5, (char*)key);
                        float a = castDelaySecond->seconds;
                        float b = castDelayFirst->seconds;
                        float r = BSRandom_Float(FMin(a, b), FMax(a, b));
                        data->castTimer = FMax(r, kFloat_0p5_copy3) + data->castTimer;
                        data->castState = 3;
                    } else {
                        data->findSpellError = 0;
                    }
                    if (tgt)
                        RefRelease((char*)tgt);
                    break;
                }
                case 3: {
                    int cs = caster->state;
                    if (cs == 6 || (unsigned)(cs - 1) <= 3) {
                        data->castTimer = data->castTimer - ((Struct_14048f1d0_unk00*)ctx->params)->deltaTime;
                        ((void (*)(char*))vt((char*)caster)[0x98 / 8])((char*)caster);
                        if (data->aimStatus != 3 || !(0.0f >= data->castTimer))
                            break;
                        char* sp = (char*)data->spell;
                        if (((int (*)(char*))vt(sp)[0x2A8 / 8])(sp) == 2) {
                            --data->remainingCastCount;
                            caster->InterruptCast(false);
                            data->castState = 5;
                        } else if (cs == 3) {
                            if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
                                crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
                                if (Papyrus_ObjectReference_Say_guard == -1) {
                                    BGSDefaultObjectManager_ctor((void**)g_BGSDefaultObjectManager);
                                    crt_atexit(dtor_14173c080);
                                    crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
                                }
                            }
                            BGSKeyword* action = nullptr;
                            if (g_BGSDefaultObjectManager[(unsigned)actionIdx + 0xBC0])
                                action = (BGSKeyword*)*(void**)(g_BGSDefaultObjectManager + 0x20 + (unsigned long long)(unsigned)actionIdx * 8);
                            ActionDataBuf ad;
                            ActionInput_ctor(&ad, 2, actor, action, nullptr);
                            ActionOutput_ctor(&ad.str28);
                            ad.f58 = 0;
                            ad.vftable = vtbl_1418058f8;
                            if (TESActionData_Process((char*)&ad))
                                data->castState = 6;
                            ad.vftable = vtbl_1418058c0;
                            BSFixedString_Release(&ad.str30);
                            BSFixedString_Release(&ad.str28);
                            ActionInput_dtor_f3900(&ad);
                        }
                    } else if (cs == 0 || (unsigned)(cs - 7) <= 2) {
                        MagicCaster_InterruptCast((char*)caster, false);
                        data->castState = 1;
                    }
                    break;
                }
                case 4: {
                    float t = data->castTimer - ((Struct_14048f1d0_unk00*)ctx->params)->deltaTime;
                    data->castTimer = t;
                    if (t > 0.0f)
                        break;
                    if (!caster->currentSpell)
                        data->castState = 2;
                    break;
                }
                case 5: {
                    data->castState = 4;
                    Struct_14048f1d0_p4* releaseDelayFirst = (Struct_14048f1d0_p4*)BGSProcedureBase_ParameterArray_GetParam(params, 6, (char*)key);
                    Struct_14048f1d0_p4* releaseDelaySecond = (Struct_14048f1d0_p4*)BGSProcedureBase_ParameterArray_GetParam(params, 7, (char*)key);
                    float a = releaseDelayFirst->seconds;
                    float b = releaseDelaySecond->seconds;
                    float r = BSRandom_Float(FMin(a, b), FMax(a, b));
                    data->castTimer = FMax(r, kFloat_0p5_copy3);
                    break;
                }
                case 6: {
                    int cs = caster->state;
                    if (((unsigned)(cs - 3) & 0xFFFFFFFC) == 0 && cs != 5)
                        break;
                    MagicCaster_InterruptCast((char*)caster, false);
                    data->castState = 1;
                    break;
                }
                default:
                    break;
                }
                goto common_exit;
            }

        no_spell:
            if (fallbackOk)
                data->castState = 1;
            else
                BGSProcessContext_SetNodeFailed((char*)ctx);
        }

    common_exit:
        if (tref)
            RefRelease(tref);
        if (target) {
            if (target == (char*)actor)
                Actor_ClearLookAtTarget(actor);
            else {
                actor->SetLookAtTarget(target + 0x54, fCombatAngleTolerance * kFloat_0p01745329, kFloat_1_copy10, kFloat_1_copy10);
                proc->AimAtTarget(actor, (TESObjectREFR*)target, 0, ((Struct_14048f1d0_DAT_1420a0668*)Setting_fAIUseMagicToleranceDegrees)->settingValue * kFloat_0p01745329);
            }
            if (((Struct_14048f1d0_ref*)target)->formType == 0x3E) {
                _InterlockedIncrement((volatile long*)(target + 0x28));
                retTarget = target;
                haveTarget = true;
            }
            goto set_target;
        }
    }

early_exit:
    Actor_ClearLookAtTarget(actor);
set_target:
    if (haveTarget) {
        AIProcess_SetScriptHeadtrackTarget((char*)proc, retTarget);
        RefRelease(retTarget);
    } else {
        AIProcess_SetScriptHeadtrackTarget((char*)proc, nullptr);
    }
    if (target)
        RefRelease(target);
}

// sub_14048f0f0  name: BGSProcedureUseMagic::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureUseMagic@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// static
void BGSProcedureUseMagic::InitSDM() {
    SKD_FN(14048f0f0);
    {
        FS tmp;  // src: GUESS (low)
        Opaque_14048f0f0_useMagicKey* useMagicKey = (Opaque_14048f0f0_useMagicKey*)BSFixedString_ctor_b0f90(&tmp, "UseMagic");  // src: GUESS (medium)
        BSFixedString_MoveAssign(BGSProcedureTyped_kProcedureUseMagicParamTypes_ProcedureTypeName, useMagicKey);
    }
    // per-thread slot lookup; guard is re-checked per thread before registering
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    if (BGSProcedureUseMagic_InitSDM_guard > tls->initThreadEpoch) {
        crt_Init_thread_header(&BGSProcedureUseMagic_InitSDM_guard);
        if (BGSProcedureUseMagic_InitSDM_guard == -1) {
            Opaque_14048f0f0_creatorSlot* creatorSlot = (Opaque_14048f0f0_creatorSlot*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_30;  // src: GUESS (low)
            BSTScatterTable_InsertOrAssign_5c9f0((char*)&((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators, BGSProcedureTyped_kProcedureUseMagicParamTypes_ProcedureTypeName, &creatorSlot);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256_30 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_29;
            crt_atexit(dtor_14178bb60);
            crt_Init_thread_footer(&BGSProcedureUseMagic_InitSDM_guard);
        }
    }
}

// sub_140490310  name: BGSProcedureUseMagic::ProcessLow  // src: FO4_PDB (BGSProcedureUseMagic::ProcessLow, obj order: same position between paired neighbours, sim 0.80)
// sub_140490310: vtable-dispatched lookup/init on a2 with fallback via sub_14045adc0/sub_14045d070 chain.
u64 BGSProcedureUseMagic::ProcessLow(u64* arContext /* name src: FO4_PDB */) {
    SKD_FN(140490310);
    char* self /* src: GUESS (medium) */ = (char*)this;
    u64 lookupResult = arContext[0];  // src: GUESS (medium)
    Struct_140490310_owner* owner = (Struct_140490310_owner*)*(char**)(*arContext);  // src: GUESS (medium)
    if (owner->currentProcess) {
        Struct_140490310_holder* holder = (Struct_140490310_holder*)arContext[1];  // src: GUESS (medium)
        void** handler = (void**)holder->handler;  // src: GUESS (medium)
        // Handler missing or not ready: ask self to (re)initialise it, then reload.
        if (!handler || !(*(unsigned char (**)(void*))((char*)*handler + 0x90))(handler)) {
            (*(void (**)(void*, void*))(*(char**)self + 0x48))(self, arContext);
            handler = (void**)holder->handler;
        }
        if (handler && (*(unsigned char (**)(void*))((char*)*handler + 0x90))(handler)) {
            lookupResult = (*(u64(**)(void*, void*))((char*)*handler + 0x18))(handler, owner);
            if (!(unsigned char)lookupResult) {
                // Reuse the cached object if present; otherwise create and cache one.
                u64 cached = holder->travelExecState;  // src: GUESS (medium)
                if (cached)
                    return ((u64(*)(void* a, void* b, int c))BGSProcedureTravelExecState_Process)((void*)cached, arContext, 0);
                u64 created = 0;  // src: GUESS (medium)
                Opaque_140490310_mgr* mgr = (Opaque_140490310_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
                u64 obj = ((u64(*)(char* self, u64* keyPtr))BSTScatterTable_Lookup_5d070)((char*)mgr, (u64*)BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (low)
                if (obj)
                    created = (*(u64(**)(void*))(*(char**)obj + 8))((void*)obj);
                holder->travelExecState = created;
                lookupResult = ((u64(*)(void* a, void* b))BGSProcedureTravelExecState_Init)((void*)created, handler);  // src: GUESS (low)
                cached = holder->travelExecState;
                if (cached)
                    return ((u64(*)(void* a, void* b, int c))BGSProcedureTravelExecState_Process)((void*)cached, arContext, 0);
            }
        } else {
            BGSProcessContext_SetNodeFailed((char*)arContext);
            return lookupResult;  // src: GUESS (low)
        }
    }
    return lookupResult;  // src: GUESS (low)
}
