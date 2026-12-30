// name: SetIndexedValueAndMarkDirty  // src: GUESS (confidence: low) (stores value into array at self+0x178, sets two dirty flags in 0x14-stride entry table at self+0x160)
#include "types/BSSubIndexLandTriShape.h"
#include "skd_ints.h"

// Opaque_14158e040_ctxA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158e040_ctxA;

// Opaque_14158e040_ctxB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158e040_ctxB;
extern "C" char* sub_140ff6680(void* a, void* b, void* c, void* d);

extern "C" char* sub_14158e040(BSSubIndexLandTriShape* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, Opaque_14158e040_ctxA* ctxA /* src: GUESS (low) */, Opaque_14158e040_ctxB* ctxB /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    unsigned long long idx = index;  // src: GUESS (medium)
    sub_140ff6680(self, (char*)(unsigned long long)index, ctxA, ctxB);
    ((int*)*(char**)&self->segmentIds)[idx] = value;
    u64 offset = 0x14 * idx;  // src: GUESS (medium) stride 0x14 per entry
    *((char*)self->segmentData + offset + 8) = 1;
    char* entries = (char*)self->segmentData;  // src: GUESS (low)
    *(entries + offset + 0x10) = 1;
    return entries;  // src: GUESS (low)
}
