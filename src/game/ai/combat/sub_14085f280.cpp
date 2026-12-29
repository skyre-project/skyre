// name: MergeAngularSectors  // src: GUESS (confidence: medium) (merges entry with neighbours via angle normalization, then removes empty neighbours through sub_1408)
// sub_14085f280: merges adjacent angular sector entries and removes empty neighbors
#include <stdint.h>

// Opaque_14085f280_arrayBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14085f280_arrayBase;

// Opaque_14085f280_nextObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14085f280_nextObj;

// Opaque_14085f280_prevObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14085f280_prevObj;

extern "C" long long BSTArrayBase_RemoveRange_61910(void* array, int index, int removeCount);  // 140861910

namespace {

struct SectorEntry {
    float center;
    float span;
    float minAngle;
    float maxAngle;
    void* obj;
};

struct SectorArray {
    SectorEntry* data;
    uint32_t capacity;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

__forceinline float NormalizeAngle(float angle) {
    while (angle < 0.0f) {
        angle += 6.2831855f;
    }
    while (angle > 6.2831855f) {
        angle -= 6.2831855f;
    }
    return angle;
}

}  // namespace

extern "C" void sub_14085f280(Opaque_14085f280_arrayBase* arrayBase /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    SectorArray* arr = reinterpret_cast<SectorArray*>(arrayBase);  // src: GUESS (medium)
    uint32_t count = arr->size;  // src: GUESS (medium)
    if (count <= 2) {
        if (arr->data) {
            arr->size = 0;
        }
        return;
    }

    SectorEntry* data = arr->data;  // src: GUESS (medium)
    uint32_t prev = (index == 0) ? (count - 1) : (index - 1);  // src: GUESS (medium)
    uint32_t next = (index >= count - 1) ? 0 : (index + 1);  // src: GUESS (medium)

    Opaque_14085f280_prevObj* prevObj = (Opaque_14085f280_prevObj*)data[prev].obj;  // src: GUESS (medium)
    Opaque_14085f280_nextObj* nextObj = (Opaque_14085f280_nextObj*)data[next].obj;  // src: GUESS (medium)

    // an empty neighbour contributes its own edge instead of the current entry's
    float minAngle = prevObj ? data[index].minAngle : data[prev].minAngle;  // src: GUESS (medium)
    float maxAngle = nextObj ? data[index].maxAngle : data[next].maxAngle;  // src: GUESS (medium)

    float span = NormalizeAngle(maxAngle - minAngle);  // src: GUESS (medium)
    float halfSpan = span * 0.5f;  // src: GUESS (medium)
    float center = NormalizeAngle(halfSpan + minAngle);  // src: GUESS (medium)

    SectorEntry merged;  // src: GUESS (medium)
    merged.center = center;
    merged.span = span;
    merged.minAngle = NormalizeAngle(center - halfSpan);
    merged.maxAngle = NormalizeAngle(halfSpan + center);
    merged.obj = nullptr;
    data[index] = merged;

    uint32_t firstRemove = next;  // src: GUESS (low)
    uint32_t secondRemove = prev;  // src: GUESS (low)
    if (!prevObj && !nextObj && prev > next) {
        firstRemove = prev;
        secondRemove = next;
    }

    if (!nextObj) {
        BSTArrayBase_RemoveRange_61910(arrayBase, firstRemove, 1);
    }
    if (!prevObj) {
        BSTArrayBase_RemoveRange_61910(arrayBase, secondRemove, 1);
    }
}
