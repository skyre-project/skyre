// hkMemoryTrack -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkMemoryTrack/hkMemoryTrack.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct hkMemoryTrack {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    int32_t numBytesPerSector;                // 00
    int32_t numBytesLastSector;               // 04
    int32_t numBytesRead;                     // 08
    int32_t numSectorsUnloaded;               // 0C
    clib::hkArrayOf<uint8_t*> sectors;        // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void read(char* dst, int size);          // sub_140ab6490
};

static_assert(sizeof(hkMemoryTrack) == 0x20, "hkMemoryTrack layout");
static_assert(offsetof(hkMemoryTrack, numBytesPerSector) == 0x00, "hkMemoryTrack layout");
static_assert(offsetof(hkMemoryTrack, numBytesLastSector) == 0x04, "hkMemoryTrack layout");
static_assert(offsetof(hkMemoryTrack, numBytesRead) == 0x08, "hkMemoryTrack layout");
static_assert(offsetof(hkMemoryTrack, numSectorsUnloaded) == 0x0C, "hkMemoryTrack layout");
static_assert(offsetof(hkMemoryTrack, sectors) == 0x10, "hkMemoryTrack layout");
