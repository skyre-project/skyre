// name: hkMemoryTrackStreamReader::read  // src: HAVOK_SDK (vtable slot 0x4 of hkMemoryTrackStreamReader, declared by hkStreamReader: std::int32_t read(void* buf, std::int32_t nbytes))
// Copies the next bytes of the track to `buffer`. All or nothing: if there are not enough bytes, the reader only notes how far it should have got.
#include "havok_b_memory_track.h"
#include "types/hkMemoryTrackStreamReader.h"

using havok::MemoryTrack;

namespace {
constexpr int kNoOverflow = -1;
}  // namespace

extern "C" void hkMemoryTrack_clear(MemoryTrack* track);  // 140ab60b0: clear
extern "C" void hkMemoryTrack_unloadReadSectors(MemoryTrack* track);  // 140ab62a0: frees the sectors that have been read
extern "C" void hkMemoryTrack_read(MemoryTrack* track, void* buffer, int byteCount);  // 140ab6490: read

static __forceinline bool IsOk(const hkMemoryTrackStreamReader* self) {
    bool result;
    return *((const bool* (*)(const hkMemoryTrackStreamReader*, bool*))(*(const hkMemoryTrackStreamReader_vtbl**)self)->isOk)(self, &result);
}

extern "C" int sub_140ab6640(hkMemoryTrackStreamReader* self, void* buffer, int byteCount) {
    if (!IsOk(self))
        return 0;
    auto* track = (MemoryTrack*)self->track;
    if (byteCount > track->Size() - track->bytesRead) {
        self->overflowOffset = byteCount + track->bytesRead;
        return 0;
    }
    hkMemoryTrack_read(track, buffer, byteCount);
    if (self->unloadSectorsAfterRead) {
        hkMemoryTrack_unloadReadSectors((MemoryTrack*)self->track);
        track = (MemoryTrack*)self->track;
        if (track->bytesRead == track->Size()) {
            hkMemoryTrack_clear(track);
            self->overflowOffset = kNoOverflow;
        }
    }
    return byteCount;
}
