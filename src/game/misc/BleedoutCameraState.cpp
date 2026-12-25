// BleedoutCameraState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BleedoutCameraState.h
#include "types/ThirdPersonState.h"
#include "types/NiRefObject.h"
#include "types/BSAudioManager.h"
#include "types/BleedoutCameraState.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiAVObject.h"
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct ThirdPersonState;

extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" unsigned int DAT_1420cedb8;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];
extern "C" char DAT_141943b70[];
extern "C" char* DAT_1431a5720;
extern "C" char* DAT_1420ba038;
extern "C" float DAT_14196ba60;
extern "C" float DAT_141b5be20;
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640
extern "C" void VATS_SetMagicTimeSlowdown(void* self, float a, float b);  // 140808210
extern "C" void SendHUDMessage_PushHUDMode(const void* a);  // 140935090
extern "C" bool BSSoundHandle_Play(void* self);  // 140cc95d0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void SendHUDMessage_PopHUDMode(const void* a);  // 1409350a0
extern "C" bool BSSoundHandle_Stop(void* self);  // 140cc96a0
extern "C" char DAT_14196db70[];
struct DragonCameraState;
extern "C" char DAT_14196dbf8[];
extern "C" void* ThirdPersonState_dtor_5d3d0(ThirdPersonState* self);  // 14055d3d0
extern "C" char vtbl_14196db70[];
extern "C" char vtbl_14196dbf8[];
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
namespace {
struct Base {
    char pad[0x120];
    ~Base() { ThirdPersonState_dtor_5d3d0((ThirdPersonState*)this); }
};

struct PtrMember {
    void* p;
    ~PtrMember() {
        void* heldPtr = p;  // src: GUESS (confidence: medium)
        if (heldPtr && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)heldPtr)->_refCount, -1) == 1)
            ((NiRefObject*)heldPtr)->DeleteThis();
    }
};

struct BleedoutCameraState_1408fc4f0 : Base {
    PtrMember m120;
    char pad128[0x10];

    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }

    ~BleedoutCameraState_1408fc4f0() {
        *(void**)this = vtbl_14196db70;
        ((ThirdPersonState*)this)->__vftable_PlayerInputHandler_ = vtbl_14196dbf8;
    }
};
}

// sub_1408f3b90  name: BleedoutCameraState::Begin  // src: COMMONLIB (vtable slot 0x1: void Begin() override)
// sub_1408f3b90: VATS playback init on object (fills fields, lazy TLS-guarded init) then tail-calls sub_140cc95d0
void BleedoutCameraState::Begin() {
    SKD_FN(1408f3b90);
    try {
        _mm_storeu_ps((float*)&this->rotationMtx, _mm_loadu_ps((const float*)NiMatrix3_IDENTITY));
        _mm_storeu_ps(&this->rotationMtx.entry[1][1], _mm_loadu_ps((const float*)g_Sun_Update_float));
        *(unsigned int*)&this->rotationMtx.entry[2][2] = g_Sun_Update_float_2;
        this->show3rdPersonModel = 1;
        unsigned idx = g_tls_index;  // src: GUESS (low) TLS slot index
        ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];  // src: GUESS (low) per-thread data block
        // one-time guarded init of the shared random seed
        if (ImageSpaceEffectTemporalAA_Render_guard > base->initThreadEpoch) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        }
        this->randHeading = (float)(long long)BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu) * kFloat_2p396918em5;
        SendHUDMessage_PushHUDMode(str_VATSPlayback);
        VATS_SetMagicTimeSlowdown(VATS_pInstance, kFloat_0p8_copy2, kFloat_0p8_copy2);
        char* soundName = sDeathCameraEffect_Audio;  // src: GUESS (medium) sound name passed to handle lookup
        BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) BSAudioManager singleton
        audioManager->GetSoundHandleByName((unsigned*)&this->activeSound, soundName, 0x802);
        return (void)(BSSoundHandle_Play(&this->activeSound));
    } catch (...) {
        throw;
    }
}

// sub_1408f3cd0  name: BleedoutCameraState::End  // src: COMMONLIB (vtable slot 0x2: void End() override)
// VATSPlayback teardown: release refcounted ref at +0x120, clear global handle, reset member at +0x128, tail-call logger.
void BleedoutCameraState::End() {
    SKD_FN(1408f3cd0);
    NiAVObject* bone = this->animatedBone;  // src: GUESS (medium)
    if (bone) {
        this->animatedBone = 0;
        // refcount is the second dword of the object; drop our reference and destroy at zero
        if (_InterlockedExchangeAdd((volatile long*)&bone->_refCount, -1) == 1)
            bone->DeleteThis();
    }
    if (VATS_pInstance)
        VATS_SetMagicTimeSlowdown(VATS_pInstance, 0.0f, 0.0f);
    BSSoundHandle_Stop(&this->activeSound);
    SendHUDMessage_PopHUDMode(str_VATSPlayback);
}

// sub_1408fc3d0  name: BleedoutCameraState::~BleedoutCameraState  // src: LE_MAP (??1BleedoutCameraState@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void** BleedoutCameraState::Destruct() {
    SKD_FN(1408fc3d0);
    // Reset the vtables before releasing members, as the original does.
    (*(void**)this) = BleedoutCameraState_vftable;
    this->__vftable_PlayerInputHandler_ = BleedoutCameraState_vftable_PlayerInputHandler;
    NiAVObject* animatedBone = this->animatedBone;  // src: GUESS (high)
    // Drop the animated bone's ref; delete it when this was the last reference.
    if (animatedBone && _InterlockedExchangeAdd((volatile long*)animatedBone + 2, -1) == 1)
        animatedBone->DeleteThis();
    // Chain to the base class destructor (DragonCameraState::~DragonCameraState).
    return (void**)ThirdPersonState_dtor_5d3d0(this);
}

// sub_1408fc4f0  name: BleedoutCameraState::~BleedoutCameraState  // src: COMMONLIB (vtable slot 0x0: ~BleedoutCameraState() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// BleedoutCameraState scalar deleting dtor: reset vtables, release +0x120 refcount, base dtor, optional delete(0x138).
void* BleedoutCameraState::DeletingDtor(unsigned int flags) {
    SKD_FN(1408fc4f0);
    BleedoutCameraState_1408fc4f0* state = (BleedoutCameraState_1408fc4f0*)this;
    state->BleedoutCameraState_1408fc4f0::~BleedoutCameraState_1408fc4f0();
    if (flags & 1)
        BleedoutCameraState_1408fc4f0::operator delete(state, sizeof(BleedoutCameraState_1408fc4f0));
    return state;
}
