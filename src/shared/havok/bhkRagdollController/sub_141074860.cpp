// name: bhkRagdollController::ResetRootTransform  // src: GUESS (confidence: low) (copies a transform from the body at +0x68 into a1+0x20, then runs an update step and releases the re)
#include "types/Struct_14106cbc0.h"
#include "types/Struct_141075be0.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141074860_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141074860_buf {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    float translateX;                        // 24  src: GUESS (medium)
    float translateY;                        // 28  src: GUESS (medium)
    float translateZ;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141074860_buf) == 0x30, "Struct_141074860_buf layout");
}

// Opaque_141074860_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141074860_v5;

extern "C" void sub_140bf1210(void* a);
extern "C" void* NI2HK(void* a, const char* b);  // 14107b950
extern "C" void bhkRagdollController_ReadPoseFromNodes(void* a);  // 141075180
extern "C" long long bhkRagdollController_Update(Struct_141075be0* a, int b, float c);

extern "C" long long sub_141074860(Struct_141075be0* object /* src: GUESS (low) */) {
    Struct_14106cbc0* unk68 = object->rootNode;
    alignas(16) char buf[0x40];  // retail rsp+0x20..0x5f; we write +0x30. Was [0x30] (localbuf_audit)
    _mm_storeu_si128((__m128i*)(buf + 0x00), _mm_loadu_si128((const __m128i*)&unk68->unk7C));
    _mm_storeu_si128((__m128i*)(buf + 0x10), _mm_loadu_si128((const __m128i*)&unk68->unk8C));
    ((Struct_141074860_buf*)buf)->unk20 = unk68->unk9C;
    ((Struct_141074860_buf*)buf)->translateX = unk68->translateX;
    ((Struct_141074860_buf*)buf)->translateY = unk68->translateY;
    ((Struct_141074860_buf*)buf)->translateZ = unk68->translateZ;
    *(float*)(buf + 0x30 - 0x10 + 0x10) = 1.0f;
    NI2HK(&object->worldTransform[0], buf);
    bhkRagdollController_ReadPoseFromNodes(object);
    int unk10 = object->driveMode;
    object->driveMode = 1;
    long long result = bhkRagdollController_Update(object, 0, 0.0f);
    Opaque_141074860_v5* unk58 = (Opaque_141074860_v5*)object->rigidBodyController;
    object->driveMode = unk10;
    if (unk58)
        sub_140bf1210(unk58);
    return result;
}
