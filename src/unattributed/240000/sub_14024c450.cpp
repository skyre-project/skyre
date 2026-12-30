// name: BSFadeNode::SetFirstChildLocalRotation  // src: COMMUNITY (CrashLogger; the code agrees: copies 3x3 matrix into first child's local rotation, updates)
#include "types/NiAVObject.h"
#include "types/NiObject.h"
#include <windows.h>
#include <intrin.h>
#include <emmintrin.h>

namespace {
// Struct_14024c450_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024c450_target {
    unsigned char _pad_0[0x48];
    unsigned char local[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
    unsigned char localRotationMid[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int localRotationEnd;                          // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_14024c450_target) == 0x6C, "Struct_14024c450_target layout");
}

namespace {
// Struct_14024c450_xform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024c450_xform {
    unsigned char _pad_0[0x10];
    unsigned char rotationMid[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int rotationEnd;                          // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14024c450_xform) == 0x24, "Struct_14024c450_xform layout");
}

namespace {
// Struct_14024c450_ret: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024c450_ret {
    void* firstChild;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14024c450_ret) == 0x128, "Struct_14024c450_ret layout");
}

extern "C" long long sub_14024c450(NiObject* self, Struct_14024c450_xform* xform /* src: GUESS (low) */) {
    Struct_14024c450_ret* ret = (Struct_14024c450_ret*)self->AsNode();  // src: GUESS (low)
    // Only proceed when the node has a non-zero count at +0x122 and a child slot at +0x118.
    if (ret && ret->childCount) {
        ret = (Struct_14024c450_ret*)ret->children;
        Struct_14024c450_target* target = (Struct_14024c450_target*)ret->firstChild;  // src: GUESS (low)
        if (target) {
            struct {
                float f;
                int i;
            } extra;  // src: GUESS (low)
            // Copy the 0x24-byte transform (translation/rotation/scale) into the target node.
            __m128i xformLo = _mm_loadu_si128((__m128i*)xform);  // src: GUESS (low)
            extra.i = 0;
            _mm_storeu_si128((__m128i*)&target->local, xformLo);
            __m128i xformHi = _mm_loadu_si128((__m128i*)&xform->rotationMid);  // src: GUESS (low)
            extra.f = 0.0f;
            _mm_storeu_si128((__m128i*)&target->localRotationMid, xformHi);
            target->localRotationEnd = xform->rotationEnd;
            // Virtual update at slot 0x180/8 = 0x30 on the target, passing a zeroed time value.
            return ((long long (*)(char*, float*))(*(const NiAVObject_vtbl**)target)->UpdateWorldData)((char*)target, &extra.f);
        }
    }
    return (long long)ret;  // src: GUESS (low)
}
