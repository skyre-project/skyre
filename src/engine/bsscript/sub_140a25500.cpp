// name: Papyrus_Game_ShakeCamera  // src: EXE (Papyrus native registration "Game"."ShakeCamera")
#include "types/PlayerCharacter.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct PlayerCharacter;

// Opaque_140a25500_unk2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a25500_unk2;

// Opaque_140a25500_unk3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a25500_unk3;

extern "C" unsigned long long ShakeCamera(float, void*, float);  // 1405584a0
extern "C" PlayerCharacter* DAT_143230778;

extern "C" unsigned long long sub_140a25500(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a25500_unk2* unk2 /* src: GUESS (low) */, Opaque_140a25500_unk3* unk3 /* src: GUESS (low) */, TESObjectREFR* srcPos /* src: GUESS (medium) */, float strengthIn /* src: GUESS (medium) */, float extraArg /* src: GUESS (low) */) {
    // clamp strength to [0, 1] with SSE
    __m128 clamped = _mm_max_ss(_mm_set_ss(strengthIn), _mm_setzero_ps());  // src: GUESS (medium)
    clamped = _mm_min_ss(clamped, _mm_set_ss(1.0f));
    float strength = _mm_cvtss_f32(clamped);  // src: GUESS (medium)
    float pos[3];  // src: GUESS (medium)
    if (srcPos) {
        // explicit position supplied by caller
        pos[0] = srcPos->data.location.x;
        pos[1] = srcPos->data.location.y;
        pos[2] = srcPos->data.location.z;
    } else {
        // fall back to the global reference's location
        PlayerCharacter* ref = g_pPlayer;  // src: GUESS (medium)
        pos[0] = ref->data.location.x;
        pos[1] = ref->data.location.y;
        pos[2] = ref->data.location.z;
    }
    return ShakeCamera(strength, pos, extraArg);
}
