// name: hkaDefaultAnimationControl::samplePartialTracks  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x6 of hkaAnimationControl; Havok's name for it; CommonLib: SamplePartialTracks)
// Thunk: forwards to virtual slot +0x20 of this->+0x38->+0x18 with this->+0x10 as float arg.
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkaAnimationBinding.h"
extern "C" __int64 sub_140bf6620(hkaDefaultAnimationControl* self, __int64 numBones /* src: GUESS (medium) */, __int64 bonesOut /* src: GUESS (medium) */, int numFloats /* src: GUESS (medium) */, __int64 floatsOut /* src: GUESS (medium) */, __int64 a6) {
    char* obj = *(char**)&self->binding->animation;
    float f = self->localTime;
    return (*(__int64 (**)(void*, float, unsigned, __int64, int, __int64, __int64))(*(char**)obj + 0x20))(
        obj, f, (unsigned)numBones, bonesOut, numFloats, floatsOut, a6);
}
