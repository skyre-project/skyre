// name: Actor_UpdateAttachedNodeTransform  // src: GUESS (confidence: low) (copies a 0x24-byte transform into a child node, then calls its virtual update with a zeroed time str)
#include "types/NiAVObject.h"
#include "types/NiObject.h"
#include <windows.h>
#include <intrin.h>
#include <emmintrin.h>

namespace {
// Struct_14024c450_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024c450_target {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    int unk68;                          // 68
};
static_assert(sizeof(Struct_14024c450_target) == 0x6C, "Struct_14024c450_target layout");
}

namespace {
// Struct_14024c450_xform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024c450_xform {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    int unk20;                          // 20
};
static_assert(sizeof(Struct_14024c450_xform) == 0x24, "Struct_14024c450_xform layout");
}

namespace {
// Struct_14024c450_ret: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024c450_ret {
    void* unk00;  // 00
    unsigned char _pad_8[0x110];
    long long unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14024c450_ret) == 0x128, "Struct_14024c450_ret layout");
}

extern "C" long long sub_14024c450(NiObject* self, Struct_14024c450_xform* xform /* src: GUESS (low) */) {
    Struct_14024c450_ret* ret = (Struct_14024c450_ret*)self->AsNode();  // src: GUESS (low)
    // Only proceed when the node has a non-zero count at +0x122 and a child slot at +0x118.
    if (ret && ret->unk122) {
        ret = (Struct_14024c450_ret*)ret->unk118;
        Struct_14024c450_target* target = (Struct_14024c450_target*)ret->unk00;  // src: GUESS (low)
        if (target) {
            struct {
                float f;
                int i;
            } extra;  // src: GUESS (low)
            // Copy the 0x24-byte transform (translation/rotation/scale) into the target node.
            __m128i xformLo = _mm_loadu_si128((__m128i*)xform);  // src: GUESS (low)
            extra.i = 0;
            _mm_storeu_si128((__m128i*)&target->unk48, xformLo);
            __m128i xformHi = _mm_loadu_si128((__m128i*)&xform->unk10);  // src: GUESS (low)
            extra.f = 0.0f;
            _mm_storeu_si128((__m128i*)&target->unk58, xformHi);
            target->unk68 = xform->unk20;
            // Virtual update at slot 0x180/8 = 0x30 on the target, passing a zeroed time value.
            return ((long long (*)(char*, float*))(*(const NiAVObject_vtbl**)target)->UpdateWorldData)((char*)target, &extra.f);
        }
    }
    return (long long)ret;  // src: GUESS (low)
}
