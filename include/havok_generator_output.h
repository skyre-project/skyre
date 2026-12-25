// havok_generator_output.h -- what a generator of a behaviour graph puts out (hkbGeneratorOutput): tracks of numbers in one
// block of memory, each with a header that says where its data is.
// Names src: HAVOK_SDK (hkbGeneratorOutput)
#pragma once
#include <stdint.h>
#include "types/_hk.h"

namespace havok {

enum TrackIndex { kWorldFromModelTrack = 0, kExtractedMotionTrack = 1, kPoseTrack = 2, kFootIkControlsTrack = 11 };

struct TrackHeader {
    int16_t capacity;     // 00
    int16_t numData;      // 02
    int16_t dataOffset;   // 04  from the start of the tracks
    int16_t elementSize;  // 06
    float onFraction;     // 08
    uint8_t flags;        // 0C
    uint8_t type;         // 0D
    uint8_t pad0E[2];     // 0E
};
static_assert(sizeof(TrackHeader) == 0x10, "TrackHeader layout");

struct Tracks {
    int numBytes;            // 00
    int numTracks;           // 04
    int pad08[2];            // 08
    TrackHeader headers[1];  // 10  as many as numTracks says

    __forceinline bool Has(TrackIndex track) const { return numTracks > track; }
    __forceinline TrackHeader& Header(TrackIndex track) { return headers[track]; }
    template <class T> __forceinline T* Data(TrackIndex track) { return (T*)((char*)this + headers[track].dataOffset); }
    __forceinline clib::hkQsTransformf* WorldFromModel() { return Data<clib::hkQsTransformf>(kWorldFromModelTrack); }
    __forceinline const clib::hkQsTransformf* Pose() { return Data<clib::hkQsTransformf>(kPoseTrack); }
    __forceinline int NumPoseTransforms() const { return Has(kPoseTrack) ? headers[kPoseTrack].numData : 0; }
};

struct GeneratorOutput {
    Tracks* tracks;   // 00
    bool ownsTracks;  // 08
};
static_assert(sizeof(GeneratorOutput) == 0x10, "GeneratorOutput layout");

struct TrackInfo {        // what is needed to lay out a track
    int16_t capacity;     // 00
    int16_t elementSize;  // 02
    uint8_t flags;        // 04
    uint8_t type;         // 05
};
static_assert(sizeof(TrackInfo) == 6, "TrackInfo layout");

}  // namespace havok
