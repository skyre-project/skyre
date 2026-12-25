// name: TimedQueue_Insert  // src: GUESS (confidence: medium) (the MOPP splitter's queue of open extents, the counterpart of TimedQueue_PopExpired 14112af00; hkpMoppDefaultSplitter (LE_MAP) is its user)
// sub_14112aa90: puts an extent into the queue, which is kept sorted so that the one that ends last comes first; the ones that
// end later than it are moved up by one.

namespace {
struct Struct_14112aa90_extent {  // an open extent  src: GUESS (confidence: medium)
    unsigned char _pad_0[0xC];
    float end;  // 0C
};
struct Struct_14112aa90_queue {  // the open extents
    int count;  // 00
    unsigned char _pad_4[0x4];
    Struct_14112aa90_extent** items;  // 08
};
static_assert(sizeof(Struct_14112aa90_queue) == 0x10, "Struct_14112aa90_queue layout");

typedef Struct_14112aa90_extent Extent;
typedef Struct_14112aa90_queue Queue;
}  // namespace

extern "C" void sub_14112aa90(Queue* queue /* src: GUESS (high) */, Extent* extent /* src: GUESS (high) */) {
    const float end = extent->end;
    int i = queue->count - 1;
    for (; i >= 0; --i) {
        Extent* other = queue->items[i];
        if (!other || end <= other->end) break;
        queue->items[i + 1] = other;
    }
    queue->items[i + 1] = extent;
    ++queue->count;
}
