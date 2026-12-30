// name: GFxDrawTextImpl::SetMatrix3D  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.679; declared void GFxDrawTextImpl::SetMatrix3D(GMatrix3D const &))
#include "types/GMatrix3D.h"
#include "types/GFxDrawTextImpl.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include <xmmintrin.h>

namespace {
// Struct_GFxDrawTextImpl_unk38: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GFxDrawTextImpl_unk38 {
    unsigned char _pad_0[0x30];
    float unk30;  // 30
};
}

namespace {
// Struct_141184460_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141184460_result {
    unsigned char _pad_0[0x34];
    float translateY;  // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_141184460_result) == 0x38, "Struct_141184460_result layout");
}
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
struct Struct_140e0b610;

// sub_141184460: lazy-alloc 0x40-byte block at this+0x38, copy 64 bytes from src, scale floats +0x30/+0x34 by 20, return block.
extern "C" long long sub_141184460(GFxDrawTextImpl* self, __m128i* src /* src: GUESS (medium) (64-byte source block) */) {
    char* block = (char*)((self->colorMatrix));  // src: GUESS (medium) (0x40-byte block cached at unk38)
    if (!block) {
        // Allocate the 0x40-byte block through the object at unk60 (vtable slot 0x50).
        block = (char*)(*(void* (**)(void*, unsigned, int))(*(char**)((self->heap)) + 0x50))(((self->heap)), 0x40, 0);
        if (block)
            NiMatrix4_SetIdentity(block);
        else
            block = 0;
        self->colorMatrix = block;
    }
    __m128i* dst = (__m128i*)block;  // src: GUESS (medium) (destination for the 64-byte copy)
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    ((Struct_GFxDrawTextImpl_unk38*)self->colorMatrix)->unk30 = ((Struct_GFxDrawTextImpl_unk38*)self->colorMatrix)->unk30 * 20.0f;
    long long result = (long long)self->colorMatrix;
    ((Struct_141184460_result*)result)->translateY = ((Struct_141184460_result*)result)->translateY * 20.0f;
    return result;
}
