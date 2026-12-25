// name: hkaAnimationControl::samplePartialTracks  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x6 of hkaAnimationControl; Havok's name for it; CommonLib: SamplePartialTracks)
// Forwards a 6-arg call to the vtable slot +0x20 of *(self->+0x38)->+0x18.
#include "types/hkaAnimationControl.h"
#include "types/hkaAnimationBinding.h"
extern "C" long long sub_140bfd540(hkaAnimationControl* self, long long numBones /* src: GUESS (medium) */, long long bonesOut /* src: GUESS (medium) */, int numFloats /* src: GUESS (medium) */, long long floatsOut /* src: GUESS (medium) */, long long a6) {
    char* obj = *(char**)&self->binding->animation;
    return (*(long long (**)(void*, float, unsigned, long long, int, long long, long long))(*(char**)obj + 0x20))(
        obj, self->localTime, (unsigned)numBones, bonesOut, numFloats, floatsOut, a6);
}
