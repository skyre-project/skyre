// name: hkpSymmetricAgentLinearCast<hkpListAgent>::processCollision  // src: LE_MAP (?processCollision@?$hkpSymmetricAgentLinearCast@VhkpListAgent@@@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpListAgent>::processCollision (src: FNV_XBOX_PDB))
// Vector fixup pass + conditional nibble/word state shuffle on object at a5 (sub_140c8b930).
#include "types/Struct_140c83db0.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8b930_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8b930_v5 {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8b930_v5) == 0x18, "Struct_140c8b930_v5 layout");
}

extern "C" char hkpListAgent_processCollision(__int64, __int64, __int64*, __int64, void*);  // 140c8b090
extern "C" char DAT_1418ea790[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140c8b930(__int64 a1, __int64* bodyB /* src: GUESS (medium) */, __int64 bodyA /* src: GUESS (medium) */, __int64 input /* src: GUESS (medium) */, __m128* output /* src: GUESS (medium) */) {
    Struct_140c83db0* rbx = (Struct_140c83db0*)output;
    Struct_140c8b930_v5* oldEnd = (Struct_140c8b930_v5*)rbx->contactPointsEnd;
    float v6 = rbx->toi;
    unsigned int status = (unsigned char)hkpListAgent_processCollision(a1, bodyA, bodyB, input, output);
    if ((uintptr_t)oldEnd < (uintptr_t)rbx->contactPointsEnd) {
        __m128* cursor = (__m128*)&oldEnd->normal;
        do {
            cursor[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*cursor, *cursor, 0xFF), *cursor), cursor[-1]);
            *cursor = _mm_xor_ps(*cursor, *(__m128*)kMask_SSS0);
            cursor += 3;
            status = (unsigned char)(uintptr_t)((char*)cursor - 0x10);
        } while ((uintptr_t)((char*)cursor - 0x10) < (uintptr_t)rbx->contactPointsEnd);
    }
    if (v6 != rbx->toi) {
        *(__m128*)&rbx->toiNormal = _mm_xor_ps(*(__m128*)&rbx->toiNormal, *(__m128*)kMask_SSS0);
        unsigned char b4a = ((char*)rbx)[0x304a];
        unsigned char b48 = ((char*)rbx)[0x3048];
        unsigned char b49 = ((char*)rbx)[0x3049];
        ((char*)rbx)[0x304a] = ((b4a & 0xf) << 4) | (b4a >> 4);
        ((char*)rbx)[0x3049] = b48;
        ((char*)rbx)[0x3048] = b49;
        unsigned short r8w = rbx->unk3040;
        int idx = (int)b48 + (int)b49 - 1;
        unsigned short w = ((unsigned short*)(&rbx->unk3040))[idx];
        rbx->unk3040 = w;
        ((unsigned short*)(&rbx->unk3040))[idx] = r8w;
        status = (unsigned char)(((char*)rbx)[0x3048] & ((char*)rbx)[0x3049]);
        if ((unsigned char)status == 2) {
            unsigned short w1 = rbx->unk3042;
            unsigned short w2 = rbx->unk3044;
            rbx->unk3042 = w2;
            rbx->unk3044 = w1;
            status = w2;
        }
    }
    return status;
}
