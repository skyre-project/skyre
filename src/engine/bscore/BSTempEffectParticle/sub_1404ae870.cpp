// name: BSTempEffectParticle::Spawn  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1404ae870 -- spawn/place with a random yaw: lazily construct the shared random generator
//   (function-static at DAT_14219e810, thread-safe-static guard DAT_14219f1dc), draw a 32-bit
//   value and scale it to [0, 2pi) (1.4629181e-09 = 2pi/2^32), take sin/cos (sub_1415a8050),
//   fetch the 3x3 rotation of `src` (sub_140fddf10), rotate it about Z by that angle and forward
//   everything to sub_1404aeaf0 with the rotated matrix.
#include "types/NiObject.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1404ae870_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404ae870_arg3;

// Opaque_1404ae870_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404ae870_arg5;

// Opaque_1404ae870_srcTransform: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404ae870_srcTransform;

extern "C" {
extern int DAT_14219f1dc;  // thread-safe-static guard
extern char DAT_14219e810[];  // BSRandom (function static)
void AtExit_SharedRandomGenerator(void);  // its atexit destructor thunk
void crt_Init_thread_header(int*);  // _Init_thread_header
void crt_Init_thread_footer(int*);  // _Init_thread_footer
int crt_atexit(void*);  // atexit
void MersenneTwister_ctor(void*);
unsigned BSRandom_UnsignedInt(void*, unsigned);
__m128 sincosf_a8050(float);  // sincos -> {sin, cos}
void BSUtilities_GetRotationZToVectorTranspose(void*, void*);
void BSTempEffectParticle_Spawn_aeaf0(void*, float, void*, void*, void*, float, int, void*);
}

extern "C" __declspec(thread) int _Init_thread_epoch;  // CRT thread-static epoch (retail TLS +0x2a08)

namespace {
struct Mat3 {
    float m[3][3];
};
}

extern "C" void sub_1404ae870(TESObjectCELL* self, float lifetime /* src: GUESS (low) */, Opaque_1404ae870_arg3* spawnRequest /* src: GUESS (low) */,
                              Opaque_1404ae870_srcTransform* srcTransform /* src: GUESS (medium) */, Opaque_1404ae870_arg5* spawnData /* src: GUESS (low) */,
                              float spawnWidth /* src: GUESS (low) */, int spawnFlags /* src: GUESS (low) */,
                              NiObject* parentObject /* src: GUESS (low) */) {
    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor(g_MersenneTwister);
            crt_atexit((void*)AtExit_SharedRandomGenerator);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    unsigned rnd = BSRandom_UnsignedInt(g_MersenneTwister, 0xffffffff);  // src: GUESS (high)
    __m128 sincos = sincosf_a8050((float)rnd * 1.4629181e-09f);  // src: GUESS (medium)
    float sinAngle = _mm_cvtss_f32(sincos);  // src: GUESS (high)
    float cosAngle = _mm_cvtss_f32(_mm_shuffle_ps(sincos, sincos, 1));  // src: GUESS (high)
    float negSin = -sinAngle;  // src: GUESS (high)
    Mat3 rot;  // src: GUESS (medium)
    BSUtilities_GetRotationZToVectorTranspose(srcTransform, &rot);
    float rot00 = rot.m[0][0] * cosAngle + negSin * rot.m[0][1];  // src: GUESS (medium)
    float rot10 = rot.m[1][0] * cosAngle + negSin * rot.m[1][1];  // src: GUESS (medium)
    float rot20 = rot.m[2][0] * cosAngle + negSin * rot.m[2][1];  // src: GUESS (medium)
    float rot01 = rot.m[0][0] * sinAngle + rot.m[0][1] * cosAngle;  // src: GUESS (medium)
    float rot11 = rot.m[1][0] * sinAngle + rot.m[1][1] * cosAngle;  // src: GUESS (medium)
    float rot21 = rot.m[2][0] * sinAngle + rot.m[2][1] * cosAngle;  // src: GUESS (medium)
    rot.m[0][0] = rot00;
    rot.m[0][1] = rot01;
    rot.m[1][0] = rot10;
    rot.m[1][1] = rot11;
    rot.m[2][0] = rot20;
    rot.m[2][1] = rot21;
    BSTempEffectParticle_Spawn_aeaf0(self, lifetime, spawnRequest, &rot, spawnData, spawnWidth, spawnFlags, parentObject);
}
