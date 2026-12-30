// name: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::processCollision  // src: LE_MAP (?processCollision@?$hkpSymmetricAgentLinearCast@VhkpMultiRayConvexAgent@@@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, matched by vtable slot 0x6 of ?$hkpSymmetricAgentLinearCast@VhkpMultiRayConvexAgent@@; was: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::processCollision (src: FNV_XBOX_PDB))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c89710: vec4 accumulate/negate loop over object at self, then conditional byte/word field swap.
#include "types/hkpProcessCollisionData.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c89710_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c89710_self {
    unsigned char _pad_0[0x3020];
    unsigned char toiNormal[0x8];  // 3020  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c89710_self) == 0x3028, "Struct_140c89710_self layout");
}

extern "C" char hkpMultiRayConvexAgent_processCollision(__int64, __int64, __int64, __int64, char*);  // 140c89840
extern "C" __m128 DAT_1418ea790;

extern "C" char sub_140c89710(__int64 agent /* src: GUESS (medium) */, __int64 bodyA, __int64 bodyB, __int64 input, hkpProcessCollisionData* self) {
    __m128* firstNewPoint = (__m128*)self->firstFreeContactPoint;
    float time = self->toi.time;
    char ch = hkpMultiRayConvexAgent_processCollision(agent, bodyB, bodyA, input, (char*)self);
    if ((char*)firstNewPoint < (char*)self->firstFreeContactPoint) {
        __m128* cursor = firstNewPoint + 1;
        do {
            cursor[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*cursor, *cursor, 0xFF), *cursor), cursor[-1]);
            *cursor = _mm_xor_ps(*cursor, kMask_SSS0);
            cursor += 3;
            ch = (char)(uintptr_t)((char*)cursor - 0x10);
        } while ((char*)(cursor - 1) < (char*)self->firstFreeContactPoint);
    }
    if (time != self->toi.time) {
        __m128* unk3020 = (__m128*)((Struct_140c89710_self*)self)->toiNormal;
        *unk3020 = _mm_xor_ps(*unk3020, kMask_SSS0);
        unsigned char lastVertex = self->toi.gskCache.dimA;
        ch = self->toi.gskCache.dimB;
        *(char*)&self->toi.gskCache.maxDimensions = (char)((0x10 * (self->toi.gskCache.maxDimensions & 0xF)) | ((unsigned char)*(char*)&self->toi.gskCache.maxDimensions >> 4));
        self->toi.gskCache.dimB = (char)lastVertex;
        self->toi.gskCache.dimA = ch;
        short savedVertex = self->toi.gskCache.vertices[0];
        long long swapIndex = (unsigned char)ch - 1 + lastVertex;
        self->toi.gskCache.vertices[0] = ((short*)(&self->toi.gskCache.vertices))[swapIndex];
        ((short*)(&self->toi.gskCache.vertices))[swapIndex] = savedVertex;
        ch = self->toi.gskCache.dimB & self->toi.gskCache.dimA;
        if ((unsigned char)ch == 2) {
            short secondVertex = self->toi.gskCache.vertices[1];
            ch = self->toi.gskCache.vertices[2];
            self->toi.gskCache.vertices[1] = (short)(unsigned char)ch;
            self->toi.gskCache.vertices[2] = secondVertex;
        }
    }
    return ch;
}
