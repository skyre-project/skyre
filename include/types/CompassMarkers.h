// CompassMarkers: the markers of the compass and of the quest markers in the world, for one frame. The one object of its kind is
// g_FloatingQuestMarker_Update_pGFxValue. The class name is ours, src: GUESS (medium).
#pragma once
#include <stddef.h>
#include "types/NiPoint3.h"

struct CompassMarkers {
    static constexpr unsigned kMaxMarkers = 48;

    struct MovieValue {      // a GFxValue that holds a number
        void* objectInterface;  // 00  src: COMMONLIB (GFxValue::_objectInterface)
        unsigned int type;      // 08  src: COMMONLIB (GFxValue::_type)
        double number;          // 10  src: COMMONLIB (GFxValue::ValueUnion::number)
    };
    // The numbers the movie gets, four for a marker: direction, alpha, kind (a frame number), size.
    struct Values {
        MovieValue values[49][4];
        Values() throw(...);
        ~Values();
    };
    struct Position : NiPoint3 {
        Position();
    };
    struct IndexAllocator {     // BSTArrayHeapAllocator
        unsigned* data;         // 00  src: COMMONLIB (BSTArrayHeapAllocator)
        unsigned int capacity;  // 08  src: COMMONLIB (BSTArrayHeapAllocator)
        IndexAllocator() throw(...);
        ~IndexAllocator();
    };
    struct IndexCount {     // BSTArrayBase
        unsigned int size;  // 00  src: COMMONLIB (BSTArrayBase)
        IndexCount() throw(...);
        ~IndexCount();
    };
    struct IndexArray : IndexAllocator, IndexCount {};  // BSTArray<unsigned>

    Values markers;                   // 0000  src: GUESS (high) (Compass::AddTargetEntry fills them)
    Position positions[kMaxMarkers];  // 1260  src: GUESS (high) (where the markers are in the world)
    IndexArray trackedIndices;        // 14A0  src: GUESS (medium) (UpdateLocationMarkers: places near the player, nearest first)
    float maxDistanceSq;              // 14B8  src: GUESS (high) (fHUDCompassLocationMaxDist, squared)
    unsigned int markerCount;         // 14BC  src: GUESS (high)
    unsigned int scanCursor;          // 14C0  src: GUESS (medium) (UpdateLocationMarkers looks at ten more places each time)

    CompassMarkers() throw(...);
};
static_assert(offsetof(CompassMarkers, positions) == 0x1260, "CompassMarkers layout");
static_assert(offsetof(CompassMarkers, markerCount) == 0x14BC, "CompassMarkers layout");
static_assert(sizeof(CompassMarkers) == 0x14C8, "CompassMarkers layout");
