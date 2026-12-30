// name: PlayerCharacter_PushWorldFilterCinfo  // src: GUESS (confidence: low) (copies the bhkWorld's hkpWorldCinfo, changes one value and applies it to the world; PlayerCharacter::UpdateFormFilterState calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402cd350: builds bhkWorldCinfo/hkpWorldCinfo on a2's world, pushes it via sub_140b35320, releases refs.
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402cd350_player: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402cd350_player {
    unsigned char _pad_0[0xC8];
    char* unkC8;  // C8
};
}

namespace {
// Struct_1402cd350_ret: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1402cd350_ret {
    unsigned char _pad_0[0x20];
    unsigned char gravity[0xA8];          // 20  src: GUESS (medium)
    char* unkC8;                        // C8
    unsigned char _pad_D0[0x8];
    char* havokWorld;  // D8  src: GUESS (medium)
};
}

namespace {
// Struct_1402cd350_xc8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402cd350_xc8 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

struct Cinfo;
struct RefObj;
extern "C" Cinfo* hkpWorldCinfo_ctor_d0920(Cinfo* self, const Cinfo* o);  // 1402d0920
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpWorld_InitCollisionInputFromCinfo(void* world, void* arg);  // 140b35320
extern "C" char DAT_141824020[];
extern "C" char DAT_141823fc8[];
extern "C" float DAT_141b5be68;
extern "C" float DAT_141b5be8c;
extern "C" float DAT_141824808;

namespace {
struct Pack {
    void* vt;
    char p1[0x50];
    RefObj* r21;
    RefObj* r22;
    int v23;
    int pad0;
    int v24;
    int pad1;
    RefObj* r25;
    char p2[4];
    unsigned char b84;  // +0x84 (rbp-0x1c)
    char p3[0x23];
    unsigned char ba8;  // +0xa8 (rbp+0x8)
    char p4[0x2f];
    float fd8[4];  // +0xd8 (rbp+0x38)
    char p5;
    unsigned char be9;  // +0xe9 (rbp+0x49)
    char p6[0x16];
};
// retail: hkpWorldCinfo copy at rsp+0x60 .. rsp+0x160 (0x100); the flags below are ITS fields
static_assert(sizeof(Pack) == 0x100, "Pack");
static_assert(offsetof(Pack, b84) == 0x84 && offsetof(Pack, ba8) == 0xa8 && offsetof(Pack, fd8) == 0xd8 && offsetof(Pack, be9) == 0xe9, "Pack fields");
struct Blob {
    int v11[4];
    float v12[4];
    int v13;
    int v14;
    unsigned char v15, v16, v17, v18;
};
__forceinline char* getv(char* o) {
    return (*(char* (**)(char*))(*(char**)o + 0x138))(o);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1402cd350(char flag /* src: GUESS (low) */, char* player /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    if (!player) return;
    try {
        Pack pk;
        Blob b;
        float* worldExtents = pk.fd8;
        if (!getv(player)) return;
        char* world = ((Struct_1402cd350_ret*)(getv(player)))->havokWorld;
        if (!world) return;
        hkpWorldCinfo_ctor_d0920((Cinfo*)&pk, (const Cinfo*)(player + 0xc5e0));
        pk.vt = bhkWorldCinfo_vftable;
        *(unsigned*)&worldExtents[0] = 0x40400000u;
        *(unsigned*)&worldExtents[1] = 0x40400000u;
        worldExtents[2] = kFloat_4;
        if (flag)
            worldExtents[3] = value;
        else
            worldExtents[3] = kFloat_20;
        __m128 m = _mm_loadu_ps((float*)&((Struct_1402cd350_ret*)(getv(player)))->gravity[0]);
        __m128 squared = _mm_mul_ps(m, m);
        float partialSum = _mm_shuffle_ps(squared, squared, 0x55).m128_f32[0] + squared.m128_f32[0];
        __m128 lengthSquared = _mm_shuffle_ps(squared, squared, 0xAA);
        lengthSquared.m128_f32[0] = lengthSquared.m128_f32[0] + partialSum;
        float worldLength = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(_mm_shuffle_ps(lengthSquared, lengthSquared, 0).m128_f32[0])));
        if (worldLength == 0.0f)
            *(float*)&b.v11[0] = kFallbackGravity;
        else
            *(float*)&b.v11[0] = worldLength;
        b.v11[1] = ((Struct_1402cd350_xc8*)(((Struct_1402cd350_player*)(getv(player)))->unkC8))->unk10;
        b.v11[2] = pk.v24;
        b.v11[3] = pk.v23;
        for (int i = 0; i < 4; ++i) b.v12[i] = worldExtents[i];
        b.v15 = (signed char)pk.be9 >= 2;
        b.v16 = pk.b84 == 2;
        b.v17 = (signed char)pk.b84 >= 1;
        b.v13 = 0x30001;
        b.v14 = 0x50004;
        b.v18 = pk.ba8;
        hkpWorld_InitCollisionInputFromCinfo(world, &b);
        player[0xc702] = flag;
        pk.vt = hkpWorldCinfo_vftable;
        if (pk.r25) hkReferencedObject_RemoveReference(pk.r25);
        pk.r25 = 0;
        if (pk.r22) hkReferencedObject_RemoveReference(pk.r22);
        pk.r22 = 0;
        if (pk.r21) hkReferencedObject_RemoveReference(pk.r21);
    } catch (...) {
        throw;
    }
}
