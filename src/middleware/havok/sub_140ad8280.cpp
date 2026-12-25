// name: hkbGeneratorOutput::hkbGeneratorOutput  // src: GUESS (confidence: medium) (allocates and lays out the two tracks every output has)
// Makes an output with its own memory for the two tracks of the character's movement: one transform each.
#include "havok_generator_output.h"
#include "havok_thread_heap.h"

extern "C" int hkbGeneratorOutput_ComputeSize(int numTracks, const havok::TrackInfo* tracks);  // 140aecb30: the size of a block with these tracks
extern "C" void hkbGeneratorOutput_BuildHeader(int numBytes, int numTracks, const havok::TrackInfo* infos, havok::Tracks* tracks);  // 140aecbb0: sets up the headers
extern "C" void* hkMemoryRouter_easyAlloc(havok::MemoryAllocator* heap, int bytes);  // 140aa3a10: hkMemoryRouter::easyAlloc

extern "C" havok::GeneratorOutput* sub_140ad8280(havok::GeneratorOutput* self) {
    constexpr unsigned char kTransformTrack = 1;  // hkbGeneratorOutput::TRACK_TYPE_QSTRANSFORM

    self->tracks = nullptr;
    self->ownsTracks = true;
    const havok::TrackInfo infos[2] = {
        {1, sizeof(clib::hkQsTransformf), 0, kTransformTrack},  // world from model
        {1, sizeof(clib::hkQsTransformf), 0, kTransformTrack},  // extracted motion
    };
    const int bytes = hkbGeneratorOutput_ComputeSize(2, infos);
    self->tracks = (havok::Tracks*)hkMemoryRouter_easyAlloc(havok::ThreadRouter()->heap, bytes & ~15);
    hkbGeneratorOutput_BuildHeader(bytes, 2, infos, self->tracks);
    return self;
}
