// name: shiftBoxByMovement  // src: GUESS (confidence: low) (rotates the change of a position since the last call and adds it to two vectors)
// Moves a box along with a position: the movement since the last call, in the box's axes, is added to both of its corners.
#include <intrin.h>
#include <stddef.h>

namespace {

struct MovingBox {
    __m128 axes[3];                     // 00
    __m128 unk30;                       // 30
    __m128 corners[2];                  // 40
    __m128 unk60[2];                    // 60
    __m128 lastPosition;                // 80
};
static_assert(offsetof(MovingBox, lastPosition) == 0x80, "moving box layout");

}  // namespace

extern "C" void hkVector4_setRotatedDir(__m128* result, const __m128* columns, const __m128* direction);  // 140aa7180: hkVector4::setRotatedDir

extern "C" void sub_140c02910(const __m128* position, MovingBox* box) {
    __m128 movement = _mm_sub_ps(*position, box->lastPosition);
    box->lastPosition = *position;
    __m128 shift;
    hkVector4_setRotatedDir(&shift, box->axes, &movement);
    shift = _mm_and_ps(shift, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1)));  // w stays as it is
    box->corners[0] = _mm_add_ps(box->corners[0], shift);
    box->corners[1] = _mm_add_ps(box->corners[1], shift);
}
