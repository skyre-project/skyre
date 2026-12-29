// name: hkbEventRangeDataArray::hkbEventRangeDataArray  // src: GUESS (confidence: high) (stores the vtable of hkbEventRangeDataArray, then copies the array of another one)
// Copies the ranges and the events that belong to them.
#include "havok_object.h"
#include "types/hkbEventRangeData.h"
#include "types/hkbEventRangeDataArray.h"
#include "global_names.h"

extern "C" char DAT_1419e01b0[];  // the vtable of hkbEventRangeDataArray

namespace {

template <class Payload>
__forceinline void SetPayload(Payload*& payload, Payload* newPayload) {
    if (newPayload) hkReferencedObject_AddReference(newPayload);
    if (payload) hkReferencedObject_RemoveReference(payload);
    payload = newPayload;
}

__forceinline void Assign(hkbEventRangeData& range, const hkbEventRangeData& source) {
    range.upperBound = source.upperBound;
    range.event.id = source.event.id;
    SetPayload(range.event.payload, source.event.payload);
    range.eventMode = source.eventMode;
}

}  // namespace

extern "C" hkbEventRangeDataArray* sub_140b09d60(hkbEventRangeDataArray* self, const hkbEventRangeDataArray* source) {
    havok::InitObject(self, hkbEventRangeDataArray_vftable);
    auto& ranges = self->eventData;
    ranges.data = nullptr;
    ranges.size = 0;
    ranges.capacityAndFlags = havok::kArrayDontFree;

    // The general assignment of arrays; here the old array is always empty.
    const int numOld = 0;
    const int numNew = source->eventData.size;
    const int numKept = numNew > numOld ? numOld : numNew;
    const int capacity = ranges.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < numNew)
        hkArrayUtil_reserve(havok::ContainerHeap(), &ranges, numNew < 2 * capacity ? 2 * capacity : numNew, (int)sizeof(hkbEventRangeData));
    for (int i = numOld - numNew - 1; i >= 0; --i) havok::Release(ranges.items[numNew + i].event.payload);

    const hkbEventRangeData* from = source->eventData.items;
    hkbEventRangeData* to = ranges.items;
    for (int i = 0; i < numKept; ++i) Assign(to[i], from[i]);
    from = source->eventData.items;
    hkbEventRangeData* added = ranges.items + numKept;
    for (int i = numKept; i < numNew; ++i, ++added) {
        if (!added) continue;
        added->event.payload = nullptr;
        Assign(*added, from[i]);
    }
    ranges.size = numNew;
    return self;
}
