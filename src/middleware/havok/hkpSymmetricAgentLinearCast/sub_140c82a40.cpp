// name: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::processCollision  // src: LE_MAP (?processCollision@?$hkpSymmetricAgentLinearCast@VhkpSphereCapsuleAgent@@@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, matched by vtable slot 0x6 of ?$hkpSymmetricAgentLinearCast@VhkpSphereCapsuleAgent@@; was: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::processCollision (src: FNV_XBOX_PDB))
// sub_140c82a40: normalize/update pass over a float-record block with conditional header-field rotation.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140c82a40_o_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c82a40_o_2 {
    unsigned char _pad_0[0x3020];
    unsigned char unk3020[0x8];  // 3020  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c82a40_o_2) == 0x3028, "Struct_140c82a40_o_2 layout");
}

namespace {
// Struct_140c82a40_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c82a40_o {
    void* unk00;  // 00
    unsigned char _pad_8[0x3028];
    float unk3030;  // 3030
    unsigned char _pad_3034[0xC];
    unsigned short unk3040;             // 3040
    unsigned short unk3042;             // 3042
    unsigned short unk3044;             // 3044
    unsigned char _pad_3046[0x2];
    unsigned char unk3048;              // 3048
    unsigned char unk3049;              // 3049
    unsigned char unk304A;              // 304A
    unsigned char _pad_304B[0x5];
};
static_assert(sizeof(Struct_140c82a40_o) == 0x3050, "Struct_140c82a40_o layout");
}

extern "C" char hkpSphereCapsuleAgent_processCollision(long long, long long, long long, long long, __m128*);  // 140c82b70
extern "C" char DAT_1418ea790[];

extern "C" char sub_140c82a40(long long a1, long long a2, long long a3, long long a4, __m128* a5) {
    Struct_140c82a40_o* o = (Struct_140c82a40_o*)a5;
    char* cur = (char*)o->unk00;
    float v6 = o->unk3030;
    unsigned char v7 = hkpSphereCapsuleAgent_processCollision(a1, a3, a2, a4, a5);
    if (cur < (char*)o->unk00) {
        __m128* v8 = (__m128*)cur + 1;
        do {
            v8[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*v8, *v8, 0xFF), *v8), v8[-1]);
            *v8 = _mm_xor_ps(*v8, *(__m128*)kMask_SSS0);
            v8 += 3;
            v7 = (uintptr_t)v8 - 0x10;
        } while ((char*)v8 - 0x10 < (char*)o->unk00);
    }
    if (v6 != o->unk3030) {
        *(__m128*)((Struct_140c82a40_o_2*)o)->unk3020 = _mm_xor_ps(*(__m128*)((Struct_140c82a40_o_2*)o)->unk3020, *(__m128*)kMask_SSS0);
        unsigned char c = o->unk304A;
        unsigned char d = o->unk3048;
        unsigned char e = o->unk3049;
        o->unk304A = (c >> 4) | ((c & 0xF) << 4);
        o->unk3049 = d;
        o->unk3048 = e;
        unsigned short r8 = o->unk3040;
        int idx = (int)d + (int)e - 1;
        unsigned short tmp = *ARRAY_ELEMENT(unsigned short, (&o->unk3040), idx);
        o->unk3040 = tmp;
        *ARRAY_ELEMENT(unsigned short, (&o->unk3040), idx) = r8;
        v7 = o->unk3048 & o->unk3049;
        if (v7 == 2) {
            unsigned short w1 = o->unk3042;
            unsigned short w2 = o->unk3044;
            o->unk3042 = w2;
            o->unk3044 = w1;
        }
    }
    return v7;
}
