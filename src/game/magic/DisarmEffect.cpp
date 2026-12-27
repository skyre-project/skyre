// DisarmEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DisarmEffect.h
#include "types/Struct_140667100.h"
#include "types/StaggerEffect.h"
#include "types/Actor.h"
#include "types/DisarmEffect.h"
#include "types/TESObjectREFR.h"
#include "types/MagicTargetRefHandle.h"
#include "types/InventoryEntryData.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1405baa30.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_1405c5a10_result;
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(Obj* p);  // 1405d26e0
extern "C" void* Actor_CanBeDisarmed(char* self);  // 14068b6b0
extern "C" void* StaggerEffect_Start(StaggerEffect* self);  // 1405e2d30
extern "C" void TaskQueueInterface_QueueActorDisarm(void* a, void* b, unsigned* c);  // 1406695d0
extern "C" void ActiveEffect_Dispel(char* self, char force);  // 1405bb3b0
extern "C" void* DAT_143242650;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Actor;
struct MagicTarget;
extern "C" void Actor_GetLevel(Actor* a);
extern "C" bool Actor_IsAttacking_cb940(Actor* p);
extern "C" bool ActiveEffectFactory_CheckTargetLevelMagnitude(int a1, MagicTargetRefHandle* a2);
extern "C" unsigned DAT_14369a278;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" char DAT_1418f6ef0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    volatile unsigned* slot;
    unsigned old;
    TagScope(volatile unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_1405c5a10  name: DisarmEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_1405c5a10: set flag 0x40 at +0x7c, resolve chain via +0x50, set floats at +0x78/+0x74, return callee result.
void DisarmEffect::Start() {
    SKD_FN(1405c5a10);
    this->flags |= 0x40u;
    Opaque_1405c5a10_result* result;  // src: GUESS (medium)
    result = (Opaque_1405c5a10_result*)(MagicTarget_GetTargetAsActor((Obj*)this->target));
    if (result) {
        result = (Opaque_1405c5a10_result*)(Actor_CanBeDisarmed((char*)result));
        if (result) {
            *(unsigned*)&this->magnitude = 0x3F800000u;
            result = (Opaque_1405c5a10_result*)(StaggerEffect_Start(this));
            *(unsigned*)&this->duration = 0x41200000u;
        }
    }
    return;
}

// sub_1405c5a60  name: DisarmEffect::Update  // src: COMMONLIB (vtable slot 0x4: virtual void Update(float a_delta) override)
// sub_1405c5a60: if obj->+0x50 has flag 0x2000 set, forward its state through sub_140687400/sub_1406695d0 and call sub_1405bb3b0(self,0).
void* DisarmEffect::Update() {
    SKD_FN(1405c5a60);
    Actor* actor = MagicTarget_GetTargetAsActor((Obj*)this->target);  // src: GUESS (medium)
    if (actor) {
        // flag 0x2000 lives in the actorState2 word at +0xCC
        if ((actor->actorState2.weaponState & 0x2000) != 0) {
            unsigned casterHandle = this->caster;  // src: GUESS (medium)
            Struct_140667100* sourceObj = (Struct_140667100*)TaskQueueInterface_pInstance;  // src: GUESS (low)
            unsigned outState;  // src: GUESS (low)
            unsigned* stateRef = ((Actor*)actor)->GetActorHandle(&outState);  // src: GUESS (low)
            TaskQueueInterface_QueueActorDisarm(sourceObj, stateRef, &casterHandle);
            typedef void* (*ret_fn)(char*, char);
            return ((ret_fn)ActiveEffect_Dispel)((char*)this, 0);
        }
    }
    return actor;  // src: GUESS (low)
}

// sub_1405c5ad0  name: DisarmEffect::~DisarmEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~DisarmEffect())
// sub_1405c5ad0: scalar deleting destructor (base dtor, then sized delete of 0x90 bytes if flags&1)
DisarmEffect* DisarmEffect::DeletingDtor(unsigned int flags) {
    SKD_FN(1405c5ad0);
    this->Destruct_1405bccd0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x90);
    return this;
}

// sub_1405c5b10  name: DisarmEffect::CheckTarget  // src: LE_MAP (?CheckTarget@DisarmEffect@@SA_NAAUCheckTargetArgs@ActiveEffectFactory@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 11.2)
// sub_1405c5b10: validates a1->[0x20]-based object chain and calls sub_1405ba950 on the result.
// static
bool DisarmEffect::CheckTarget_1405c5b10(MagicTargetRefHandle* holder /* src: GUESS (low) */) {
    SKD_FN(1405c5b10);
    char* firstRef = (char*)holder->target;  // src: GUESS (low) first qword of holder
    if (!firstRef)
        return false;
    Actor* actor = ((Actor * (*)(MagicTarget * p)) MagicTarget_GetTargetAsActor)((MagicTarget*)firstRef);  // src: GUESS (medium) result of lookup
    if (!actor)
        return false;
    if (!actor->GetDisarmableWeapon())
        return false;
    char* obj = (char*)holder->magicItem;  // src: GUESS (low) pointer stored at holder+0x20
    if ((*(unsigned (**)(void*))(*(char**)obj + 0x298))(obj) != 0xB) {
        if (!Actor_IsAttacking_cb940(actor))
            return false;
    }
    uint16_t level = ((unsigned short (*)(char*))(void*)Actor_GetLevel)((char*)actor);  // src: GUESS (medium) GetLevel result
    if (ActiveEffectFactory_CheckTargetLevelMagnitude(level, holder))
        return true;
    return false;
}

// sub_1405c5b90  name: DisarmEffect::Instantiate  // src: FO4_PDB (?Instantiate@DisarmEffect@@SAPEAVActiveEffect@@PEAVActor@@PEAVMagicItem@@PEAVEffectItem@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 8.8 above the next one)
// sub_1405c5b90: TLS-tagged (0x5F) MM allocate of 0x90 bytes, construct DisarmEffect in place, set vtable; returns object or null.
// static
DisarmEffect* DisarmEffect::Instantiate_1405c5b90(TESObjectREFR* ctorArg1 /* src: GUESS (low) */, MagicItem* ctorArg2 /* src: GUESS (low) */, Struct_1405baa30* ctorArg3 /* src: GUESS (low) */) {
    SKD_FN(1405c5b90);
    ModuleTlsBlock* base = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium) per-thread base
    volatile unsigned* tag = &base->allocTag;  // src: GUESS (medium) TLS tag slot
    TagScope ts(tag, 0x5F);  // src: GUESS (medium) RAII restore of tag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    StaggerEffect* effect = (StaggerEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (medium) allocated DisarmEffect
    if (effect) {
        effect->Construct(ctorArg1, ctorArg2, (long long)ctorArg3);  // src: GUESS (low)
        *(char**)effect = DisarmEffect_vftable;
        return (DisarmEffect*)effect;  // src: GUESS (low)
    }
    return nullptr;
}
