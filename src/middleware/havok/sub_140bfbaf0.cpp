// name: hkaAnimation::getExtractedMotionDeltaReferenceFrame  // src: HAVOK_SDK (vtable slot 0xd of hkaAnimation, declared by hkaAnimation: void getExtractedMotionDeltaReferenceFrame(float time, float nextTime, std::int32_t loops, void* deltaMotionOut, float cropStartAmount, float cropEndAmount))
// sub_140bfbaf0 -- forwarding virtual: `mov rcx,[rcx+0x20]; mov rdx,[rcx]; jmp [rdx+0x20]` -- the same call on the
// object held at +0x20 (vtable slot 0x20), every argument passed through untouched (registers, xmm and stack).
// Reached as vtable slot 0x68 from hkbClipGenerator sub_140aea3c0 (this, float, float, unsigned, char*, float, float);
// the signature is that call's, so the compiler forwards all of it with a tail jump (cover3, 2026-11-22: was a STUB
// SKIP on the dragon scenario).
#include "types/hkaAnimatedReferenceFrame.h"
#include "types/hkaAnimation.h"
extern "C" void* sub_140bfbaf0(hkaAnimation* self, float time, float nextTime, unsigned loops, char* deltaMotionOut, float cropStartAmount, float cropEndAmount) {
    hkaAnimatedReferenceFrame* inner = self->extractedMotion;
    return ((void* (*)(char*, float, float, unsigned, char*, float, float))(*(hkaAnimatedReferenceFrame_vtbl**)inner)->getDeltaReferenceFrame)(
        (char*)inner, time, nextTime, loops, deltaMotionOut, cropStartAmount, cropEndAmount);
}
