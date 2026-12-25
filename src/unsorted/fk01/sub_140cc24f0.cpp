// name: hkpLinearCastCollisionInput::operator=  // src: GUESS (confidence: low) (copies a 0xB0-byte aligned structure; hkpCapsuleCapsuleAgent::linearCast works on such a copy)
// sub_140cc24f0: copy constructor / memberwise copy of 0xB0-byte aligned struct
#include <stdint.h>
#include <intrin.h>

namespace {

struct __declspec(align(16)) Block40 {
    __m128 v[4];
};

struct Block60 {
    char data[0x60];
};

struct __declspec(align(16)) ObjCC24F0 {
    Block40 b00;
    Block60 b40;
    uint32_t fA0;
    uint16_t fA4;
    uint16_t fA6;
    uint16_t fA8;
    uint8_t fAA;
    uint8_t fAB;
    uint8_t fAC;
};

}  // namespace

extern "C" ObjCC24F0* sub_140cc24f0(ObjCC24F0* dst, const ObjCC24F0* src) {
    dst->b00 = src->b00;
    dst->b40 = src->b40;
    dst->fA0 = src->fA0;
    dst->fA4 = src->fA4;
    dst->fA6 = src->fA6;
    dst->fA8 = src->fA8;
    dst->fAA = src->fAA;
    dst->fAB = src->fAB;
    dst->fAC = src->fAC;
    return dst;
}
