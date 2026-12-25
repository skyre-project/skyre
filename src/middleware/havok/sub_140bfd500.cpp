// name: hkaAnimationControl::sampleTracks  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x5 of hkaAnimationControl; Havok's name for it; CommonLib: SampleTracks)
// sub_140bfd500: forwards to vtable slot 3 of (*(this+0x38))->+0x18 with float at this+0x10.
#include "types/hkaChunkCache.h"
#include "types/hkaAnimationControl.h"
#include "types/hkaAnimationBinding.h"
extern "C" long long sub_140bfd500(hkaAnimationControl* self, void* bonesOut /* src: GUESS (medium) */, void* floatsOut /* src: GUESS (medium) */, hkaChunkCache* chunkCache /* src: LE_MAP */) {
    typedef long long (*VF)(void*, float, void*, void*, void*);
    void* obj = *(void**)&self->binding->animation;
    float f = self->localTime;
    return (*(VF*)(*(char**)obj + 0x18))(obj, f, bonesOut, floatsOut, chunkCache);
}
