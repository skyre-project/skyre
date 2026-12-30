// SoulTrapEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SoulTrapEffect.h
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/MagicTarget.h"
#include "types/ActiveEffect.h"
#include "types/Actor.h"
#include "types/SoulTrapEffect.h"
#include <intrin.h>
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct Actor;
struct MagicTarget;

namespace {
// Struct_1405e2a10_helper_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e2a10_helper_2 {
    unsigned char _pad_0[0x20];
    void* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e2a10_helper_2) == 0x28, "Struct_1405e2a10_helper_2 layout");
}

namespace {
// Struct_1405e2a10_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e2a10_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405e2a10_unk20) == 0x10, "Struct_1405e2a10_unk20 layout");
}

namespace {
// Struct_1405e2ae0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e2ae0_refObj {
    unsigned char _pad_0[0x20];
    Struct_1405e2a10_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e2ae0_refObj) == 0x30, "Struct_1405e2ae0_refObj layout");
}

namespace {
// Struct_1405e2a10_helper: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e2a10_helper {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;                        // 20
    long unk28;                         // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1405e2a10_helper) == 0x30, "Struct_1405e2a10_helper layout");
}
struct Obj;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* magicTarget);  // 1405d26e0
extern "C" bool Actor_TrapSoul(void* a, Actor* b);  // 1406d95d0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418fba50[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x5F; }
    ~TagScope() { *slot = old; }
};
}
namespace {
// Struct_1405e2900_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e2900_args {
    void* target;                       // 00  // src: FO4_PDB (confidence: medium) (ActiveEffectFactory::CheckTargetArgs::pTarget)
    void* caster;                       // 08  // src: FO4_PDB (confidence: medium) (ActiveEffectFactory::CheckTargetArgs::pCaster)
};
static_assert(sizeof(Struct_1405e2900_args) == 0x10, "Struct_1405e2900_args layout");
}
extern "C" bool Actor_GetEssential(Actor* p, bool b);  // 140674000
extern "C" unsigned DAT_14219e55c;
extern "C" void* DAT_1431df300;
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_RelGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}

// sub_1405e2a10  name: SoulTrapEffect::Update  // src: COMMONLIB (vtable slot 0x4: virtual void Update(float a_delta) override)
// Conditionally tears down a0+0x50 target via sub_1405bb3b0 and releases a refcounted helper object (XADD/vcall path).
long long SoulTrapEffect::Update() {
    SKD_FN(1405e2a10);
    Actor* target;  // src: GUESS (medium) (returned by sub_1405d26e0)
    MagicTarget* targetRef;  // src: GUESS (medium) (this->target before lookup)
    TESObjectREFR* helper;  // src: GUESS (low) (refcounted object from sub_1402676c0)
    unsigned casterHandle;  // src: GUESS (medium) (this->caster handle)
    TESObjectREFR* helperOut;  // src: GUESS (low) (out param for sub_1402676c0)
    long long result;
    targetRef = this->target;
    if (targetRef)
        target = MagicTarget_GetTargetAsActor(targetRef);
    else
        target = 0;
    casterHandle = this->caster;
    helperOut = 0;
    // BSPointerHandle::get
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandle, &helperOut);
    helper = helperOut;
    if (!target || target->IsDead(false) || !helper || (result = (unsigned char)helper->IsDead(0), (unsigned char)result)) {
        // ActiveEffect::Dispel
        this->Dispel(0);
    }
    if (helper) {
        // Release the refcount; destroy the helper when the count reaches zero.
        unsigned old = _InterlockedExchangeAdd(&*(long*)&helper->_refCount, -1);
        result = (unsigned)(old - 1);
        if ((result & 0x3FF) == 0)
            ((BSHandleRefObject*)&(((Struct_1405e2a10_helper_2*)helper)->handleRefObject))->DeleteThis();
    }
    return result;
}

// sub_1405e2ae0  name: SoulTrapEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
// Resolves a handle via sub_1402676c0, optionally binds it to sub_1405d26e0(self->+0x50), and releases the refcounted result.
void SoulTrapEffect::Finish() {
    SKD_FN(1405e2ae0);
    MagicTarget* targetRef = this->target;  // src: GUESS (medium)
    Actor* targetActor = 0;  // src: GUESS (medium)
    if (targetRef)
        targetActor = MagicTarget_GetTargetAsActor(targetRef);
    unsigned casterHandle = this->caster;  // src: GUESS (medium)
    Struct_1405e2ae0_refObj* resolvedRef = 0;  // src: GUESS (medium)
    char result = BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandle, &resolvedRef);  // src: GUESS (medium)
    Struct_1405e2ae0_refObj* refObj = resolvedRef;  // src: GUESS (medium)
    if (resolvedRef && targetActor)
        result = Actor_TrapSoul(resolvedRef, targetActor);
    if (refObj) {
        // drop the reference taken by the handle lookup; release when the low count bits wrap to zero
        long prevCount = _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);  // src: GUESS (medium)
        long newCount = prevCount - 1;  // src: GUESS (medium)
        result = newCount;
        if ((newCount & 0x3ff) == 0)
            result = ((char (*)(void*))(*(const NiRefObject_vtbl**)&refObj->handleRefObject)->DeleteThis)(&refObj->handleRefObject);
    }
    return;
}

// sub_1405e2b80  name: SoulTrapEffect::~SoulTrapEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~SoulTrapEffect())
// sub_1405e2b80: call base-dtor helper on this; if (flag & 1) call sized free(this, 0x90); return this.
SoulTrapEffect* SoulTrapEffect::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1405e2b80);
    this->Destruct_1405bccd0();
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x90u);
    return this;
}

// sub_1405e2820  name: SoulTrapEffect::Instantiate  // src: FO4_PDB (?Instantiate@SoulTrapEffect@@SAPEAVActiveEffect@@PEAVActor@@PEAVMagicItem@@PEAVEffectItem@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 9.7 above the next one)
// Allocates 0x90-byte SoulTrapEffect via MM, runs its init, sets vtable; returns it or null (TLS tag 0x5F scope).
// static
SoulTrapEffect* SoulTrapEffect::Instantiate(TESObjectREFR* initArg1 /* src: GUESS (low) */, MagicItem* initArg2 /* src: GUESS (low) */, long long initArg3 /* src: GUESS (low) */) {
    SKD_FN(1405e2820);
    ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block array)
    unsigned* tag = &tlsArr[g_tls_index]->memContext;  // src: GUESS (medium) (per-thread tag slot)
    TagScope g(tag);  // src: GUESS (medium) (RAII restore of tag)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ActiveEffect* soulTrap = (ActiveEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (high) (allocated 0x90-byte object)
    if (soulTrap) {
        soulTrap->Construct(initArg1, initArg2, (void*)initArg3);  // src: GUESS (low)
        *(void**)soulTrap = SoulTrapEffect_vftable;
        return (SoulTrapEffect*)soulTrap;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_1405e2900  name: SoulTrapEffect::CheckTarget  // src: FO4_PDB (order: between 1405e27c0 and 1405e2a10; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 258, here 254)
// sub_1405e2900: resolve object pair, run vtable/predicate checks, release refcounted helper, return bool.
// static
unsigned int SoulTrapEffect::CheckTarget(void* args__p) {
    SKD_FN(1405e2900);
    Struct_1405e2900_args* args /* src: GUESS (low) */ = (Struct_1405e2900_args*)args__p;
    Actor* actor;  // src: GUESS (medium)
    Obj* firstArg = (Obj*)args->target;  // src: GUESS (low)
    if (firstArg)
        actor = MagicTarget_GetTargetAsActor((MagicTarget*)firstArg);
    else
        actor = nullptr;

    TESObjectREFR* secondArg = (TESObjectREFR*)(args->caster);  // src: GUESS (low)
    unsigned handleVal;  // src: GUESS (low)
    unsigned handleBuf[2];  // src: GUESS (low)
    if (secondArg)
        handleVal = *((Actor*)secondArg)->GetActorHandle(handleBuf);
    else
        handleVal = BSUntypedPointerHandle_16_10_hNull;

    unsigned handleKey = handleVal;  // src: GUESS (low)
    char* helperRef = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleKey, &helperRef);
    char* relObj = helperRef;  // src: GUESS (medium)
    RelGuard g{relObj};

    bool isMatch = false;  // src: GUESS (medium)
    if (actor) {
        if (relObj) {
            // IsDead slot (0x4C8 / 8 = 0x99) is checked before the flag test
            if ((void*)actor != TESObjectREFR_pPlayerRefr && !actor->IsDead(false) && (actor->actorState1.lifeState & 0x1e00000) != 0x200000) {
                if (!Actor_GetEssential(actor, (void*)relObj != TESObjectREFR_pPlayerRefr)) {
                    if ((int)actor->Actor::GetSoulLevel())
                        isMatch = true;
                }
            }
        }
    }
    return (unsigned int)(bool)(isMatch);
}
