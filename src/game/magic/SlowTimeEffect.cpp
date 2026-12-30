// SlowTimeEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SlowTimeEffect.h
#include "types/ScriptEffect.h"
#include "types/SlowTimeEffect.h"
#include "types/VATS.h"
#include "types/BSAudioManager.h"
#include "types/Actor.h"
#include "types/ActiveEffect.h"
#include <windows.h>
#include "types/MagicItem.h"
#include "global_names.h"  // global names
#include "types/Struct_1405baa30.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
struct Actor;
struct MagicTarget;
extern "C" char DAT_1418fb8a8[];
extern "C" void VATS_SetMagicTimeSlowdown(void* self, float a, float b) throw(...);  // 140808210
extern "C" char* DAT_1431a5720;
extern "C" float DAT_141b5be28;
extern "C" char DAT_1420a54c8[];
extern "C" char DAT_1418fb970[];
struct Obj;
extern "C" void BGSEntryPoint_HandleEntryPoint(int, void*, void*, void*);  // 14038cff0
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" float VATS_GetPlayerUpdateMult(void* self);  // 1408082d0
extern "C" bool BSSoundHandle_Play(void* self);  // 140cc95d0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" bool BSSoundHandle_Stop(void* self);  // 140cc96a0
extern "C" bool BSSoundHandle_NonForwardingRelease(void* self);  // 140cc9dd0
extern "C" char str_1418fb990[];
namespace {
struct Tmp {
    int a;
    unsigned char b;
    int c;
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
namespace {
// Struct_1405e2500_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e2500_threadCtx {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_1405e2500_threadCtx) == 0x76C, "Struct_1405e2500_threadCtx layout");
}
// Opaque_1405e2500_initA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e2500_initA;
// Opaque_1405e2500_initB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e2500_initB;
struct Opaque_1405e2500_tlsBlock;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" void ScriptEffect_ctor(void* self, void* apCaster, void* apSpell, void* apEffect);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    volatile int* slot;
    int old;
    explicit TagScope(volatile int* s) : slot(s), old(*s) { *s = 0x5F; }
    ~TagScope() { *slot = old; }
};
}

// sub_1405e2460  name: SlowTimeEffect::SlowTimeEffect  // src: LE_MAP (??0SlowTimeEffect@@QAE@PAVActor@@PAVMagicItem@@PAVEffectItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// SlowTimeEffect ctor: base ctor call, set vtable and fields at +0xA0/+0xA4/+0xA8, return this.
SlowTimeEffect* SlowTimeEffect::Construct(long long baseArg2 /* src: GUESS (low) */, char* baseArg3 /* src: GUESS (low) */, void* baseArg4 /* src: GUESS (low) */) {
    SKD_FN(1405e2460);
    this->ScriptEffect::Construct(baseArg2, baseArg3, baseArg4);
    (*(void**)this) = SlowTimeEffect_vftable;
    this->activeSound.soundID = -1;  // activeSound (A0) raw: BSSoundHandle members not in header
    *(unsigned char*)&this->activeSound.assumeSuccess = 0;
    this->activeSound.state = 0;
    return this;
}

// sub_1405e24b0  name: SlowTimeEffect::~SlowTimeEffect  // src: LE_MAP (??1SlowTimeEffect@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405e24b0: set vtable to SlowTimeEffect, reset global time scale, tail-call base dtor
void SlowTimeEffect::Destruct() {
    SKD_FN(1405e24b0);
    try {
        *(void**)this = SlowTimeEffect_vftable;
        // VATS::SetMagicTimeSlowdown: restore the global time scale
        VATS_SetMagicTimeSlowdown(VATS_pInstance, 0.0f, kFloat_1_copy10);
    } catch (...) {
        throw;
    }
    this->ScriptEffect::Destruct();
}

// sub_1405e2600  name: SlowTimeEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_1405e2600: MAGShoutSlowTimeActive setup; scales a1+0x74 by the global time factor and arms the shout's slow-time LP.
void SlowTimeEffect::Start() {
    SKD_FN(1405e2600);
    MagicItem* spell = this->spell;  // src: GUESS (medium) spell form passed to HandleEntryPoint
    Obj* targetObj = (Obj*)this->target;  // src: GUESS (medium) effect target reference
    float fplayerSlowdown /* name src: FO4_PDB */ = *(float*)fVATSPlayerMagicTimeSlowdownMult;  // name was: timeFactor (GUESS medium) global time factor, read into local then passed by address
    Actor* targetActor = MagicTarget_GetTargetAsActor((MagicTarget*)targetObj);  // src: GUESS (medium) actor resolved from target ref
    BGSEntryPoint_HandleEntryPoint(0x46, targetActor, spell, &fplayerSlowdown);
    VATS* vatsState = (VATS*)(*(void**)&VATS_pInstance);  // src: GUESS (low) VATS state object
    this->GetMagnitude();
    vatsState->SetMagicTimeSlowdown(this->GetMagnitude(), fplayerSlowdown);
    float duration = this->duration;  // src: GUESS (medium) effect duration, scaled below
    this->duration = VATS_GetPlayerUpdateMult(VATS_pInstance) * duration;
    BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high) BSAudioManager singleton
    audioManager->GetSoundHandleByName((unsigned*)&this->activeSound, str_MAGShoutSlowTimeActiveLP, 0x802);  // loads slow-time sound handle at +0xA0
    BSSoundHandle_Play(&this->activeSound);  // plays the handle set up above
    this->ScriptEffect::Start();
}

// sub_1405e26d0  name: SlowTimeEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
// sub_1405e26d0: resets MAGShoutSlowTimeOut state on the object at +0xa0 and calls the tail routine.
void SlowTimeEffect::Finish() {
    SKD_FN(1405e26d0);
    // activeSound (+0xA0) is stopped, then reset before the new sound is looked up
    BSSoundHandle_Stop(&this->activeSound);
    BSSoundHandle_NonForwardingRelease(&this->activeSound);
    Tmp finishSound /* name src: FO4_PDB */;  // name was: soundHandle (GUESS low)
    finishSound.a = -1;
    finishSound.b = 0;
    finishSound.c = 0;
    BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
    audioManager->GetSoundHandleByName((unsigned*)&finishSound, str_MAGShoutSlowTimeOut, 0x12);
    BSSoundHandle_Play(&finishSound);
    this->ScriptEffect::Finish();
}

namespace {
// the teardown chain of SlowTimeEffect: this class resets the global slowdown, then the base teardown runs
struct DtorBase1405e2750 {
    ~DtorBase1405e2750() {
        ((ScriptEffect*)this)->ScriptEffect::Destruct();
    }
};
struct DtorBody1405e2750 : DtorBase1405e2750 {
    ~DtorBody1405e2750() {
        *(void**)this = SlowTimeEffect_vftable;
        VATS_SetMagicTimeSlowdown(VATS_pInstance, 0.0f, kFloat_1_copy10);
    }
};
}

// sub_1405e2750  name: SlowTimeEffect::~SlowTimeEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~SlowTimeEffect())
namespace {
// holds the object for the deleting destructor: after the teardown, flag bit 0 frees the block
struct DeleteScope1405e2750 {
    SlowTimeEffect* self;
    unsigned int flags;
    ~DeleteScope1405e2750() {
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0xb0u);
    }
};
}

// SlowTimeEffect dtor (vtable store, base teardown, optional sized delete on flag bit 0).
// body: MUDCRAB (unmapped/support/SlowTimeEffectBase_5e2750.cpp)
SlowTimeEffect* SlowTimeEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405e2750);
    DeleteScope1405e2750 scope{this, flags};
    ((DtorBody1405e2750*)this)->~DtorBody1405e2750();
    return this;
}

// sub_1405e2500  name: SlowTimeEffect::Instantiate  // src: FO4_PDB (?Instantiate@SlowTimeEffect@@SAPEAVActiveEffect@@PEAVActor@@PEAVMagicItem@@PEAVEffectItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 13.2)
// static
SlowTimeEffect* SlowTimeEffect::Instantiate_1405e2500(void* initA__p, void* initB__p, Struct_1405baa30* initC /* src: GUESS (low) */) {
    SKD_FN(1405e2500);
    Opaque_1405e2500_initA* initA /* src: GUESS (low) */ = (Opaque_1405e2500_initA*)initA__p;
    Opaque_1405e2500_initB* initB /* src: GUESS (low) */ = (Opaque_1405e2500_initB*)initB__p;
    Opaque_1405e2500_tlsBlock* tlsBlock = (Opaque_1405e2500_tlsBlock*)__readgsqword(0x58);  // src: GUESS (medium) TLS block pointer
    Struct_1405e2500_threadCtx* threadCtx = (Struct_1405e2500_threadCtx*)((char**)tlsBlock)[g_tls_index];  // src: GUESS (medium) per-thread slot base
    TagScope g((volatile int*)&threadCtx->memContext);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    SlowTimeEffect* effect = (SlowTimeEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, false);  // src: GUESS (medium) newly allocated 0xB0 object
    if (effect) {
        ScriptEffect_ctor(effect, initA, initB, initC);  // src: GUESS (low)
        (*(void**)effect) = SlowTimeEffect_vftable;
        (*(int*)&effect->activeSound.soundID) = -1;
        ((char*)effect)[0xA4] = 0;
        (*(int*)&effect->activeSound.state) = 0;
        return (SlowTimeEffect*)effect;  // src: GUESS (low)
    }
    return nullptr;
}
