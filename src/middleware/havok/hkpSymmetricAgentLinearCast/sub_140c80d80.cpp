// name: hkpSymmetricAgentLinearCast<hkpMoppAgent>::processCollision  // src: FNV_XBOX_PDB (vtable slot 0x6 of hkpSymmetricAgentLinearCast<hkpMoppAgent>, by order between named slots)
// sub_140c80d80: vector fixup pass plus packed-field/word-table update on the state object (a5).
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140c80d80_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c80d80_o {
    unsigned char _pad_0[0x3020];
    unsigned char unk3020[0x10];        // 3020  src: SHAPE (embedded object: address only)
    float unk3030;                      // 3030
    unsigned char _pad_3034[0xC];
    short unk3040;                      // 3040
    short unk3042;                      // 3042
    short unk3044;                      // 3044
    unsigned char _pad_3046[0x2];
};
static_assert(sizeof(Struct_140c80d80_o) == 0x3048, "Struct_140c80d80_o layout");
}

extern "C" __declspec(align(16)) char DAT_1418ea790[];
extern "C" void hkpBvTreeAgent_processCollision(void*, void*, void*, void*, void*);  // 140c7c7f0: hkpBvTreeAgent::processCollision

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c80d80(__m128* self /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, __m128** bodyA /* src: GUESS (medium) */, hkpProcessCollisionInput* input /* src: GUESS (medium) */, __m128* output /* src: GUESS (medium) */) {
    Struct_140c80d80_o* o = (Struct_140c80d80_o*)output;
    __m128* oldEnd = (__m128*)*(unsigned long long*)o;
    float v6 = o->unk3030;
    hkpBvTreeAgent_processCollision(self, bodyA, bodyB, input, output);
    if ((unsigned long long)oldEnd < *(unsigned long long*)o) {
        __m128* cursor = oldEnd + 1;
        do {
            cursor[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*cursor, *cursor, 0xFF), *cursor), cursor[-1]);
            *cursor = _mm_xor_ps(*cursor, *(const __m128*)kMask_SSS0);
            cursor += 3;
        } while ((unsigned long long)((char*)cursor - 0x10) < *(unsigned long long*)o);
    }
    if (v6 != o->unk3030) {
        *(__m128*)o->unk3020 = _mm_xor_ps(*(__m128*)o->unk3020, *(const __m128*)kMask_SSS0);
        unsigned char d = ((char*)o)[0x3048];
        unsigned char e = ((char*)o)[0x3049];
        unsigned char c = ((char*)o)[0x304a];
        ((char*)o)[0x304a] = (unsigned char)((((c & 0xF) << 4)) | (c >> 4));
        ((char*)o)[0x3049] = d;
        ((char*)o)[0x3048] = e;
        short w0 = o->unk3040;
        int idx = (int)d + ((int)e - 1);
        short wi = *ARRAY_ELEMENT(short, (&o->unk3040), idx);
        o->unk3040 = wi;
        *ARRAY_ELEMENT(short, (&o->unk3040), idx) = w0;
        if ((unsigned char)(e & d) == 2) {
            short t1 = o->unk3042;
            short t2 = o->unk3044;
            o->unk3042 = t2;
            o->unk3044 = t1;
        }
    }
}
