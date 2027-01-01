// NonActorMagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NonActorMagicCaster.h
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/NiAVObject.h"
#include "types/NonActorMagicCaster.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/NiNode.h"
#include "types/MagicCaster.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1405d8d20.h"
#include <new>
#include "types/Struct_1405d8d90.h"

namespace {
// Struct_1405d9820_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405d9820_a0 {
    unsigned char _pad_0[0x10];
    void* nonActorMagicCasterVtbl;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1405d8fa0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d8fa0_obj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d8fa0_obj) == 0x2C, "Struct_1405d8fa0_obj layout");
}

namespace {
// Struct_1405d90c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d90c0_unk00 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405d90c0_unk00) == 0x60, "Struct_1405d90c0_unk00 layout");
}

namespace {
// Struct_1405d8e80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d8e80_self {
    unsigned char _pad_0[0x50];
    unsigned int unk50;  // 50
};
static_assert(sizeof(Struct_1405d8e80_self) == 0x54, "Struct_1405d8e80_self layout");
}
struct Opaque_1405d9790_manager;

namespace {
// Struct_1405d9020_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d9020_self {
    unsigned char _pad_0[0x48];
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1405d9020_self) == 0x58, "Struct_1405d9020_self layout");
}

namespace {
// Struct_1405d91e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d91e0_self {
    unsigned char _pad_0[0x48];
    void* casterObject;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d91e0_self) == 0x50, "Struct_1405d91e0_self layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1405d90c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d90c0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* unk28;  // 28
    unsigned char _pad_30[0x18];
    void* unk48;                        // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1405d90c0_self) == 0x58, "Struct_1405d90c0_self layout");
}
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" void MagicCaster_PrepareCastingSounds(long long* self, MagicItem* arg);  // 1405cd900
extern "C" void MagicCaster_CastSpellImmediate(void* self, MagicItem* spell, bool noHitEffectArt, TESObjectREFR* target, float effectiveness, bool hostileEffectivenessOnly, float overrideMagnitude);  // 1405ca500
extern "C" void MagicCaster_PlayReleaseSound(void* self, MagicItem* arg);  // 1405ceea0
extern "C" long long NonActorMagicCaster_Manager_Add(long long a, long long b);  // 1405d92b0
extern "C" unsigned int DAT_14219e55c;
extern "C" long long DAT_143211910;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void MagicCaster_SaveGame(void* a, BGSSaveGameBuffer* b);  // 1405cd440
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
typedef unsigned long long (*Fn639b00)(char*, unsigned long long, unsigned);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" bool BGSLoadGameBuffer_LoadFormID_37ab0(BGSLoadGameBuffer* s, int* out);  // 140637ab0
extern "C" void MagicCaster_LoadGame(void* a, BGSLoadGameBuffer* b);  // 1405cd540
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
struct Obj;
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void FixedStrings_ctor(void* p);  // 140224be0
extern "C" void AtExit_FixedStrings(void);  // 14173cf60
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14219e520;
extern "C" char DAT_14219df30[];
extern "C" char DAT_14219e138[];
extern "C" void* NonActorMagicCaster_RemoveTargetRef(void* manager /* src: GUESS (low) */, void* target /* src: GUESS (low) */);  // 1405d9370
extern "C" void MagicCaster_dtor_ca050(void*);  // 1405ca050
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418f9ce0[];
extern "C" char DAT_1418f9d00[];
extern "C" char DAT_1417e5f20[];
struct MagicCaster;
extern "C" MagicCaster* MagicCaster_ctor(void*);  // 1405c9f50
namespace {
struct Holder {
    char d[8];
    Holder() { MagicCaster_ctor(this); }
    ~Holder() {}
};
}
// 1405c9f50
namespace {
struct EmbeddedBase {
    char* p;
    __forceinline EmbeddedBase(char* q) : p(q) { MagicCaster_ctor(q); }
    ~EmbeddedBase() {}
};
}
struct TESObjectREFR;

namespace {
// Struct_1405d8fa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d8fa0_self {
    unsigned char _pad_0[0x50];
    unsigned char casterHandle[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d8fa0_self) == 0x58, "Struct_1405d8fa0_self layout");
}

// sub_1405d8e80  name: NonActorMagicCaster::CastSpellImmediate  // src: COMMONLIB (vtable slot 0x1: void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor) override)
// sub_1405d8e80: caches a8 dword into a1+0x50, runs CA500 setup, then vtable-driven checks and dispatch to sub_1405d92b0.
long long NonActorMagicCaster::CastSpellImmediate(MagicItem* spell, bool noHitEffectArt, TESObjectREFR* target, float effectiveness, bool hostileEffectivenessOnly, float magnitudeOverride, Actor* blameActor) {
    SKD_FN(1405d8e80);
    NonActorMagicCaster* self /* src: GUESS (medium) */ = this;
    unsigned int blameHandle;  // src: GUESS (medium)
    long long castResult;  // src: GUESS (low)
    // caster+0x50 caches the blame actor handle (or the default handle when none)
    if (!blameActor || (blameActor->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle((unsigned*)&(long long)blameActor, blameActor);
        blameHandle = *(unsigned int*)&(long long)blameActor;
    } else {
        blameHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    *(unsigned int*)&self->nextTargetUpdate = blameHandle;
    MagicCaster_CastSpellImmediate(self, spell, noHitEffectArt, target, effectiveness, hostileEffectivenessOnly, magnitudeOverride);
    castResult = ((long long (*)(void*))(*(const MagicCaster_vtbl**)self)->GetCasterStatsObject)(self);  // class: GUESS (confidence: medium) (read, not recorded)
    if (castResult) {
        MagicCaster_PrepareCastingSounds((long long*)self, spell);
        MagicCaster_PlayReleaseSound(self, spell);
        castResult = ((long long (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetDelivery)(spell);
        if ((int)castResult == 2) {
            castResult = ((long long (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetCastingType)(spell);
            if ((int)castResult == 2) {
                long long dispatchArg0 = NonActorMagicCaster_Manager_pInstance;  // src: GUESS (low)
                TESObjectREFR* dispatchArg1 = (TESObjectREFR*)(((long long (*)(void*))(*(const MagicCaster_vtbl**)self)->GetCasterStatsObject)(self));  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                return NonActorMagicCaster_Manager_Add(dispatchArg0, (long long)dispatchArg1);
            }
        }
    }
    return castResult;  // src: GUESS (low)
}

// sub_1405d8fa0  name: NonActorMagicCaster::GetCasterAsActor  // src: COMMONLIB (vtable slot 0xc: Actor* GetCasterAsActor() const override)
// sub_1405d8fa0: fetch the object at a1+0x50 via sub_1402676c0, drop one ref on it (rc at +0x28), and free via vtable slot 1 when the low 10 bits hit zero; returns the object.
void* NonActorMagicCaster::GetCasterAsActor_1405d8fa0() {
    SKD_FN(1405d8fa0);
    Struct_1405d8fa0_self* self /* src: GUESS (medium) */ = (Struct_1405d8fa0_self*)this;
    Struct_1405d8fa0_obj* obj = 0;  // src: GUESS (medium) (filled by BSPointerHandle::get)
    try {
        // BSPointerHandle::get at self+0x50 resolves the caster object into obj.
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&self->casterHandle, (char**)&obj);  // src: GUESS (low)
        if (obj) {
            char* inner = (char*)&obj->handleRefObject;  // src: GUESS (low) (object at +0x20 has a vtable)
            long remaining = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1;  // src: GUESS (high) (refcount at +0x28)
            // Free through the inner object's vtable slot 1 when the low 10 bits of the count reach zero.
            if ((remaining & 0x3FF) == 0)
                ((NiRefObject*)inner)->DeleteThis();
        }
    } catch (...) {
        throw;
    }
    return obj;  // src: GUESS (low)
}

// sub_1405d9020  name: NonActorMagicCaster::SaveGame  // src: COMMONLIB (vtable slot 0x18: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// sub_1405d9020: calls cd440 and 639b00, resolves a refcounted object via 18ff80, releases it (vcall on zero) and returns the last call result.
unsigned long long NonActorMagicCaster::SaveGame_1405d9020(BGSSaveGameBuffer* buf) {
    SKD_FN(1405d9020);
    NonActorMagicCaster* self = (NonActorMagicCaster*)((char*)this - 0x10);  // `this` is the MagicCaster part
    MagicCaster_SaveGame(((NonActorMagicCaster*)this), buf);
    ((Fn639b00)BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (*(unsigned long long*)(float*)&self->casterObject), 0);
    unsigned handle = *(unsigned int*)(float*)&self->blameActor;  // src: GUESS (high) (passed by pointer to GetSmartPointer as handle)
    TESObjectREFR* resolved = 0;  // src: GUESS (medium) (out param of GetSmartPointer)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, (char**)&resolved);  // BSPointerHandleManagerInterface::GetSmartPointer
    TESObjectREFR* refObj = resolved;  // src: GUESS (medium) (refcounted object, refcount at +0x28)
    unsigned long long result = ((Fn639b00)BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)resolved, 0);
    if (refObj) {
        // refcount decrement; the object's vtable slot at +0x8 releases it when the count reaches zero
        result = (unsigned)_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1;
        if ((result & 0x3FF) == 0)
            return ((unsigned long long (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*refObj))->DeleteThis)(&static_cast<BSHandleRefObject&>(*refObj));
    }
    return result;
}

// sub_1405d90c0  name: NonActorMagicCaster::LoadGame  // src: COMMONLIB (vtable slot 0x19: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// sub_1405d90c0: TESObjectREFR/Actor form-cast init; caches casts, stores +0x48/+0x50, optional vcall dispatch chain.
long long NonActorMagicCaster::LoadGame_1405d90c0(BGSLoadGameBuffer* buf) {
    SKD_FN(1405d90c0);
    NonActorMagicCaster* self /* src: GUESS (medium) */ = this;
    unsigned formKey;  // src: GUESS (low)
    unsigned loadResult;  // src: GUESS (low)
    long long ret;  // src: GUESS (low)
    char* owner;  // src: GUESS (low)
    void* dataA;  // src: GUESS (low)
    TESObjectREFR* dataB;  // src: GUESS (low)
    Actor* lookup;  // src: GUESS (low)

    // Base MagicCaster load runs first, then the non-actor fields are read from the buffer.
    MagicCaster_LoadGame(self, buf);
    formKey = 0;
    // BGSLoadGameBuffer::LoadFormID reads the form key from the save buffer.
    BGSLoadGameBuffer_LoadFormID_37ab0(buf, (int*)&formKey);
    // TESForm::LookupByID resolves the saved key to a form.
    TESForm* form1 = TESForm_GetFormByNumericID(formKey);  // src: GUESS (low)
    (*(void**)&self->currentSpellCost) = RTDynamicCast_a97da(form1, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);
    formKey = 0;
    BGSLoadGameBuffer_LoadFormID_37ab0(buf, (int*)&formKey);
    TESForm* form2 = TESForm_GetFormByNumericID(formKey);  // src: GUESS (low)
    lookup = (Actor*)RTDynamicCast_a97da(form2, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);
    if (!lookup || (lookup->_refCount & 0x3ff) != 0) {
        // BSPointerHandleManager::GetHandle resolves the handle when the lookup is not usable.
        BSPointerHandleManager_GetHandle(&loadResult, lookup);
        ret = loadResult;
    } else {
        ret = (BSUntypedPointerHandle_16_10_hNull);
    }
    owner = (char*)(*(void**)&self->sounds.size);
    *(unsigned int*)&self->nextTargetUpdate = ret;
    if (owner) {
        ret = (*(long long (**)(void*))(*(char**)owner + 0x2b8))(owner);
        if ((int)ret == 2) {
            ret = (*(long long (**)(void*))(*(char**)owner + 0x2a8))(owner);
            if ((int)ret == 2) {
                ret = (*(long long (**)(void*))((Struct_1405d90c0_unk00*)(*(void**)self))->unk58)(self);
                if (ret) {
                    dataA = ((void*)NonActorMagicCaster_Manager_pInstance);
                    dataB = (TESObjectREFR*)(*(long long (**)(void*))((Struct_1405d90c0_unk00*)(*(void**)self))->unk58)(self);
                    return ((long long (*)(void* a, void* b))NonActorMagicCaster_Manager_Add)(dataA, dataB);
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1405d91e0  name: NonActorMagicCaster::GetMagicNode  // src: COMMONLIB (vtable slot 0xe: NiNode* GetMagicNode() override)
// Lazy thread-safe-static getter: vcall +0x380 guard init, then sub_140fddac0 lookup and tail vcall +0x18.
long long NonActorMagicCaster::GetMagicNode_1405d91e0() {
    SKD_FN(1405d91e0);
    Struct_1405d91e0_self* self /* src: GUESS (high) */ = (Struct_1405d91e0_self*)this;
    TESObjectREFR* holder = (TESObjectREFR*)self->casterObject;  // src: GUESS (low)
    if (!holder)
        return 0;
    if (!holder->Get3D2())
        return 0;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (StatsMenu_InitSkills_guard > tlsBlock->initThreadEpoch) {
        crt_Init_thread_header(&StatsMenu_InitSkills_guard);
        if (StatsMenu_InitSkills_guard == -1) {
            try {
                FixedStrings_ctor(g_FixedStrings);
                crt_atexit(AtExit_FixedStrings);
                crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
            } catch (...) {
                throw;
            }
        }
    }
    NiAVObject* lookupObj = ((TESObjectREFR*)self->casterObject)->Get3D2();  // src: GUESS (low)
    NiNode* magicNode = BSUtilities_GetObjectByName((Obj*)lookupObj, g_NonActorMagicCaster_GetMagicNode_data, true);  // src: GUESS (medium)
    if (magicNode)
        return (long long)magicNode->AsNode();
    return 0;
}

// sub_1405d9790  name: NonActorMagicCaster::FinishCastImpl  // src: COMMONLIB (vtable slot 0x7: void FinishCastImpl() override)
void* NonActorMagicCaster::FinishCastImpl_1405d9790() {
    SKD_FN(1405d9790);
    MagicCaster* self /* src: GUESS (high) */ = (MagicCaster*)(void*)this;
    Opaque_1405d9790_manager* manager = (Opaque_1405d9790_manager*)((*(void**)&NonActorMagicCaster_Manager_pInstance));  // src: GUESS (low) global passed to sub_1405d9370
    // vtable slot 0x58 (index 11) on self; no header available for this class yet
    TESObjectREFR* target = self->GetCasterStatsObject();  // src: GUESS (low)
    return NonActorMagicCaster_RemoveTargetRef(manager, target);
}

// sub_1405d9820  name: NonActorMagicCaster::~NonActorMagicCaster  // src: COMMONLIB (vtable slot 0x0: ~NonActorMagicCaster() override)
NonActorMagicCaster* NonActorMagicCaster::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) bit 0 selects sized delete */) {
    SKD_FN(1405d9820);
    NonActorMagicCaster* self /* src: GUESS (high) */ = this;
    void** slots = (void**)self;  // src: GUESS (medium) vtable-pointer slots of the object
    slots[0] = NonActorMagicCaster_vftable;
    ((Struct_1405d9820_a0*)slots)->nonActorMagicCasterVtbl = NonActorMagicCaster_vftable_MagicCaster;
    NonActorMagicCaster_RemoveTargetRef(((void*)NonActorMagicCaster_Manager_pInstance), ((NonActorMagicCaster*)slots)->casterObject);
    MagicCaster_dtor_ca050(&static_cast<MagicCaster&>(*self));  // src: GUESS (low)
    slots[0] = BSExtraData_vftable;
    // bit 0 of the flag requests freeing the object (size 0x68)
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(self, 0x68);
    return self;  // src: GUESS (low)
}

// sub_1405d8d20  name: NonActorMagicCaster::NonActorMagicCaster  // src: LE_MAP (??0NonActorMagicCaster@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 6.6)
// sub_1405d8d20: NonActorMagicCaster-style ctor; base init at +0, member init at +0x10, zero fields, returns this.
Struct_1405d8d20* NonActorMagicCaster::Construct_1405d8d20() {
    SKD_FN(1405d8d20);
    Struct_1405d8d20* self /* src: GUESS (medium) */ = (Struct_1405d8d20*)this;
    Struct_1405d8d20* base = self;  // src: GUESS (medium) (object base pointer, same address as self)
    self->unk00 = BSExtraData_vftable;  // vtable at +0 (unk00 is the first field)
    self->next = 0;
    new ((char*)&base->magicCaster) Holder();
    self->unk00 = NonActorMagicCaster_vftable;  // final vtable overwrites the base one
    self->magicCaster = NonActorMagicCaster_vftable_MagicCaster;
    self->blameActor = 0;
    self->unk58 = 0;
    return self;  // src: GUESS (low)
}

// sub_1405d8d90  name: NonActorMagicCaster::NonActorMagicCaster  // src: LE_MAP (??0NonActorMagicCaster@@QAE@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 7.5)
// NonActorMagicCaster ctor (sub_1405d8d90): stores vtables, runs embedded base ctor, sets fields at +0x58/+0x60.
Struct_1405d8d90* NonActorMagicCaster::Construct_1405d8d90(TESObjectREFR* owner /* src: GUESS (low) */) {
    SKD_FN(1405d8d90);
    Struct_1405d8d90* const self_ = (Struct_1405d8d90*)this;
    // primary vtable first, then clear the field at +0x8 before the embedded base is built
    *(void**)this = BSExtraData_vftable;
    self_->next = 0;
    {
        EmbeddedBase e((char*)&static_cast<MagicCaster&>(*this));
        (void)e;
    }
    // final vtable for this class, then the embedded base's vtable slot at +0x10
    *(void**)this = NonActorMagicCaster_vftable;
    self_->unk10 = NonActorMagicCaster_vftable_MagicCaster;
    self_->blameActor = 0;
    *(TESObjectREFR**)&self_->casterObject = owner;
    return (Struct_1405d8d90*)this;  // src: GUESS (low)
}

// sub_1405d8e10  name: NonActorMagicCaster::~NonActorMagicCaster  // src: LE_MAP (??1NonActorMagicCaster@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 4.0)
// NonActorMagicCaster dtor (sub_1405d8e10): resets vptrs, tears down member at +0x10, leaves BSExtraData vptr.
void** NonActorMagicCaster::Destruct_1405d8e10() {
    SKD_FN(1405d8e10);
    Struct_1405d8d20* const self_ = (Struct_1405d8d20*)this;
    try {
        *(void**)this = NonActorMagicCaster_vftable;
        self_->magicCaster = NonActorMagicCaster_vftable_MagicCaster;
        ((void (*)(void* a, TESObjectREFR* b))NonActorMagicCaster_RemoveTargetRef)((*(void**)&NonActorMagicCaster_Manager_pInstance), (TESObjectREFR*)self_->unk58);
        ((void (*)(MagicCaster* p))MagicCaster_dtor_ca050)(&static_cast<MagicCaster&>(*this));
        *(void**)this = BSExtraData_vftable;
    } catch (...) {
        throw;
    }
    return (void**)BSExtraData_vftable;
}

// sub_1405d9010  name: NonActorMagicCaster::GetCasterObjectReference  // src: FO4_PDB (order: between 1405d8fa0 and 1405d9020; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 7, here 7)
void NonActorMagicCaster::GetCasterObjectReference_1405d9010() {
    SKD_FN(1405d9010);
    void*** a = (void***)this;
    ((void (*)(void*))((const MagicCaster_vtbl*)(*a))->GetCasterStatsObject)(a);  // class: GUESS (confidence: medium) (read, not recorded)
}
