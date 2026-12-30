// name: hkLocalFrame::getLocalPosition  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x5 of hkLocalFrame; Havok's name for it; CommonLib: GetOrigin)
#include "types/hkLocalFrame.h"
#include <intrin.h>

namespace {
// Struct_140ab51f0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab51f0_buf {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab51f0_buf) == 0x38, "Struct_140ab51f0_buf layout");
}
extern "C" __int64 sub_140ab51f0(hkLocalFrame* frame /* src: GUESS (high) */, __m128i* position /* name src: FO4_PDB */) {
    __declspec(align(16)) char buf[0x40];
    __int64 result = ((__int64 (*)(void*, void*))(*(hkLocalFrame_vtbl**)frame)->getLocalTransform)(frame, buf);
    *position = *(__m128i*)((Struct_140ab51f0_buf*)buf)->translation;
    return result;
}
