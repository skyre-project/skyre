// name: hkaInterleavedUncompressedAnimation::sampleTracks  // src: HAVOK_SDK (vtable slot 0x3 of hkaInterleavedUncompressedAnimation, declared by hkaAnimation: void sampleTracks(float time, void* transformTracksOut, void* floatTracksOut, hkaChunkCache* cache))
// sub_140c4a170: thunk that forwards to vtable slot +0x20 with this-derived 32-bit fields inserted
#include "types/hkaInterleavedUncompressedAnimation.h"
extern "C" long long sub_140c4a170(hkaInterleavedUncompressedAnimation* self, long long unusedArg /* src: GUESS (low) */, long long a3, long long a4, long long a5) {
    return ((long long (*)(void*, void*, unsigned int, long long, unsigned int, long long, long long))(*(hkaInterleavedUncompressedAnimation_vtbl**)self)->samplePartialTracks)(
        self,
        *(void**)self,
        self->numberOfTransformTracks,
        a3,
        self->numberOfFloatTracks,
        a4,
        a5);
}
