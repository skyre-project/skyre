// name: hkbGeneratorOutput::resetTracks  // src: GUESS (confidence: medium) (walks 0x10-byte track headers from the fourth on; clears the weight, then marks the data as not set)
// Resets an animation output before a generator writes into it: from the fourth track on, every track counts as "off".
// Data that is stored item by item becomes empty, other data is filled with a value that stands for "not set".
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
struct TrackHeader {
    short capacity;                     // 00  items there is room for
    short itemCount;                    // 02
    short dataOffset;                   // 04  from the start of the tracks
    short itemSize;                     // 06  in bytes
    float onFraction;                   // 08  how much the track counts
    unsigned char flags;                // 0C
    unsigned char unkD[3];
};
static_assert(sizeof(TrackHeader) == 0x10, "TrackHeader layout");
const unsigned char kStoredItemByItem = 6;

struct Tracks {
    int byteCount;                      // 00
    int trackCount;                     // 04
    unsigned char unk8[8];
    TrackHeader headers[1];  // 10  as many as there are tracks; the data follows
};
struct GeneratorOutput {
    Tracks* tracks;  // 00
};
const int kFirstResetTrack = 3;
}

extern "C" const __m128i DAT_141867480;  // four floats just below the largest one

extern "C" void sub_140aeb9c0(const GeneratorOutput* output) {
    const __m128i notSet = kVec4_3p40282e38;
    const int trackCount = output->tracks->trackCount;
    for (int i = kFirstResetTrack; i < trackCount; ++i) {
        Tracks* tracks = output->tracks;
        TrackHeader& header = tracks->headers[i];
        header.onFraction = 0.0f;
        if (header.flags & kStoredItemByItem) {
            header.itemCount = 0;
            continue;
        }
        __m128i* data = (__m128i*)((char*)tracks + header.dataOffset);
        const int blockCount = (header.capacity * header.itemSize + 15) >> 4;
        for (int block = 0; block < blockCount; ++block)
            data[block] = notSet;
    }
}
