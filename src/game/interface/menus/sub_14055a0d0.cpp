// name: UpdateAimSpreadParams  // src: GUESS (confidence: low) (owner spin-lock, powf-scaled floats minus a power-attack penalty, two keyed float writes via sub_140)
// Recursive owner spin-lock section: acquire, update two powf-scaled floats via sub_140cee410, release on scope exit.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct PlayerCharacter;

extern "C" char DAT_1432048a0;
extern "C" char DAT_1432048a1;
extern "C" long DAT_1432048bc;
extern "C" unsigned long DAT_1432048b8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1432048a8;
extern "C" void* DAT_1432048b0;
extern "C" char DAT_1420b3ca0[];
extern "C" char DAT_1420b3cb8[];
extern "C" char DAT_1420b3d60[];
extern "C" char DAT_141b5bdd0[];
extern "C" char DAT_1420b3d00[];
extern "C" char DAT_1420b3ce8[];
extern "C" char DAT_1420b3cd0[];
extern "C" char DAT_1420b3d30[];
extern "C" char DAT_1420b3d18[];
extern "C" char DAT_1420b3d48[];
extern "C" char DAT_1420b3c88[];
extern "C" char DAT_1420b3c8c[];
extern "C" bool Actor_IsPowerAttacking(Actor* actor /* src: GUESS (high) */);  // 1406cb980
extern "C" float crt_powf(float base, float exp);  // 1415a98ca
extern "C" void Rumble_ModifyContinuous(int key, float value);  // 140cee410

namespace {
struct OwnerRelease {
    int* out;
    ~OwnerRelease() {
        _mm_lfence();
        DWORD t = GetCurrentThreadId();
        *out = t;
        if (g_UpdateAimSpreadParams_data == t) {
            if (g_UpdateAimSpreadParams_int == 1) {
                g_UpdateAimSpreadParams_data = 0;
                _mm_mfence();
                *out = _InterlockedCompareExchange(&g_UpdateAimSpreadParams_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_UpdateAimSpreadParams_int);
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_14055a0d0() {
    int result;  // src: GUESS (high) returned value, written through ownerGuard.out
    if (g_BSAudioManager_flag) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (g_UpdateAimSpreadParams_data == tid) {
            // Re-entrant acquire by the owning thread: just bump the recursion count.
            _InterlockedIncrement(&g_UpdateAimSpreadParams_int);
        } else {
            unsigned spinCount = 0;  // src: GUESS (medium) retry counter, capped at 0x2710
            if (_InterlockedCompareExchange(&g_UpdateAimSpreadParams_int, 1, 0)) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_UpdateAimSpreadParams_int, 1, 0)) {
                LABEL_RETRY:
                    ++spinCount;
                    for (DWORD waitMs = 0;; waitMs = 1) {  // src: GUESS (medium) sleep backoff
                        Sleep(waitMs);
                        if (!_InterlockedCompareExchange(&g_UpdateAimSpreadParams_int, 1, 0))
                            break;
                        if (spinCount < 0x2710)
                            goto LABEL_RETRY;
                    }
                }
                _mm_lfence();
            }
            g_UpdateAimSpreadParams_data = tid;
            _mm_sfence();
        }
        OwnerRelease ownerGuard = {&result};  // src: GUESS (low)
        if (g_BSAudioManager_InitAudioPlatform_flag) {
            float penalty;  // src: GUESS (medium) subtracted when the actor is power attacking
            if (Actor_IsPowerAttacking((Actor*)g_pPlayer))
                penalty = *(float*)fAudioRumblePowerAttackAdj_audio;
            else
                penalty = 0.0f;
            float delta1 = *(float*)fAudioRumbleSmallExponent_audio - penalty;  // src: GUESS (low)
            float clamped1 = delta1 > *(float*)kFloat_0p01_copy3 ? delta1 : *(float*)kFloat_0p01_copy3;  // src: GUESS (low)
            float pow1 = crt_powf(*(float*)g_BSAudioManager_InitAudioPlatform_data, clamped1);  // src: GUESS (low)
            float delta2 = *(float*)fAudioRumbleBigExponent_audio - penalty;  // src: GUESS (low)
            float clamped2 = delta2 > *(float*)kFloat_0p01_copy3 ? delta2 : *(float*)kFloat_0p01_copy3;  // src: GUESS (low)
            float pow2 = crt_powf(*(float*)g_BSAudioManager_InitAudioPlatform_data_2, clamped2);  // src: GUESS (low)
            float smallRumble = 0.0f;  // src: GUESS (low) first output value
            if (!(pow1 < *(float*)fAudioRumbleSmallDeadZone_audio))
                smallRumble = (*(float*)fAudioRumbleSmallLerpMax_audio - *(float*)fAudioRumbleSmallLerpMin_audio) * pow1 + *(float*)fAudioRumbleSmallLerpMin_audio;
            float bigRumble = pow2;  // src: GUESS (low) second output value
            if (pow2 < *(float*)fAudioRumbleBigDeadZone_audio)
                smallRumble = 0.0f;
            else
                bigRumble = (*(float*)fAudioRumbleBigLerpMax_audio - *(float*)fAudioRumbleBigLerpMin_audio) * pow2 + *(float*)fAudioRumbleBigLerpMin_audio;
            Rumble_ModifyContinuous(*(int*)g_BSAudioManager_InitAudioPlatform_int, smallRumble);
            Rumble_ModifyContinuous(*(int*)g_BSAudioManager_InitAudioPlatform_int_2, bigRumble);
        }
    }
    return result;
}
