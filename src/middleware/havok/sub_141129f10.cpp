// name: hkpMoppDefaultSplitter_findBestSplitPosition  // src: GUESS (confidence: medium) (hkpMoppDefaultSplitter::split 1411298a0 calls it for each candidate plane; it keeps the cheapest split in the node)
// sub_141129f10: walks a candidate plane's sorted primitive extents and prices every place to cut: a cost for leaving
// the node's middle, for primitives that would be cut, for an unbalanced split, for the depth of the cut and for the
// gap it leaves. A queue of the extents still open (the ones the cut would cross) gives the candidates; the cheapest
// cut so far is stored in the node with its plane.
#include <math.h>

namespace {
struct Struct_141129f10_extent {  // one primitive's extent along the plane, sorted
    unsigned int primitive;  // 00
    unsigned char _pad_4[0x4];
    float position;  // 08
    unsigned char _pad_C[0x8];
};
static_assert(sizeof(Struct_141129f10_extent) == 0x14, "Struct_141129f10_extent layout");

struct Struct_141129f10_extents {  // the plane's extents
    Struct_141129f10_extent* items;     // 00
    int count;                          // 08
    int maxOpen;                        // 0C how many may stay open
};

struct Struct_141129f10_open {  // an open extent in the queue
    unsigned char _pad_0[0xC];
    float end;  // 0C
};

struct Struct_141129f10_queue {  // the open extents (TimedQueue, see sub_14112af00)
    int count;  // 00
    unsigned char _pad_4[0x4];
    Struct_141129f10_open** items;      // 08
    Struct_141129f10_open* current;     // 10 the last one taken off
};

struct Struct_141129f10_limits {  // the splitter's limits
    unsigned char _pad_0[0x8];
    int queueSize;                      // 08
    int window;                         // 0C twice the candidates searched beside the last best
    int useWindow;                      // 10
};

struct Struct_141129f10_costs {  // hkpMoppDefaultSplitter's cost factors  src: GUESS (medium)
    unsigned char _pad_0[0x10];
    float numSplits;                    // 10
    float gap;                          // 14
    float balance;                      // 18
    float offCenter;                    // 1C
    float smallNode;                    // 20
    float maxCenterRange;               // 24
};

struct Struct_141129f10_splitter {  // hkpMoppDefaultSplitter
    unsigned char _pad_0[0x10];
    const Struct_141129f10_limits* limits;  // 10
    Struct_141129f10_queue* queue;          // 18
    unsigned char _pad_20[0x20];
    const Struct_141129f10_costs* costs;  // 40
    unsigned char _pad_48[0x28];
    int balanceDepth;  // 70 from here on the balance is weighed softly
};
static_assert(sizeof(Struct_141129f10_splitter) == 0x78, "Struct_141129f10_splitter layout");

struct Struct_141129f10_plane {  // a candidate plane
    unsigned char _pad_0[0x10];
    float cost;  // 10
};

struct Struct_141129f10_node {  // hkpMoppTreeNode, the split being chosen
    unsigned char _pad_0[0x68];
    const Struct_141129f10_plane* bestPlane;  // 68
    float bestLeftEnd;                        // 70
    float bestRightStart;                     // 74
    float bestCost;                           // 78
};
static_assert(sizeof(Struct_141129f10_node) == 0x80, "Struct_141129f10_node layout");

typedef Struct_141129f10_open Open;
typedef Struct_141129f10_queue Queue;

// the cost of being x away from the middle (x scaled to the node)
__forceinline float OffCenterCost(float x, float factor) {
    const float x2 = x * x;
    const float x4 = x2 * x2;
    return ((x2 * 2.9f + x4 * 3.0f) + x4 * x4 * 1500.0f) * factor;
}

__forceinline float Fourth(float x) {
    return ((x * x) * x) * x;
}
}  // namespace

extern "C" void TimedQueue_PopExpired(Queue* queue, float time);  // 14112af00: TimedQueue_PopExpired
extern "C" void TimedQueue_Insert(Queue* queue, const Struct_141129f10_extent* extent, int candidate, int lower);  // 14112aa90: puts the extent in the queue  src: GUESS (medium)

extern "C" void sub_141129f10(const Struct_141129f10_splitter* self /* src: GUESS (high) */, Struct_141129f10_node* node /* src: GUESS (high) */,
                              const Struct_141129f10_plane* plane /* src: GUESS (high) */, const Struct_141129f10_extents* extents /* src: GUESS (high) */,
                              const float* range /* src: GUESS (high) */, int depth /* src: GUESS (medium) */) {
    const int balanceDepth = self->balanceDepth;
    const float rangeMin = range[0];
    const float rangeMax = range[1];
    const float invCount = 1.0f / (float)extents->count;
    unsigned int low = extents->items[0].primitive;
    unsigned int high = low;
    float invWidth = 1.0f;
    if (rangeMax - rangeMin >= 0.001f)
        invWidth = 1.0f / (rangeMax - rangeMin);
    int maxOpen = extents->maxOpen;
    if (maxOpen > self->limits->queueSize)
        maxOpen = self->limits->queueSize;

    // the scale of the distance from the middle: by the node's width, or softer at a shallow depth
    auto centerScale = [&]() -> float {
        if (depth >= balanceDepth)
            return invWidth;
        float range2 = self->costs->maxCenterRange;
        if (range2 >= rangeMax - rangeMin)
            range2 = rangeMax - rangeMin;
        const float sum = range2 + (rangeMax - rangeMin);
        if (sum > 0.0f)
            return 1.0f / sum;
        return 3.4028202e37f;
    };

    int best = 0;
    for (int i = 0; i < extents->count; ++i) {
        const Struct_141129f10_extent& extent = extents->items[i];
        const unsigned int primitive = extent.primitive;
        const float position = extent.position;
        const unsigned int newLow = low < primitive ? low : primitive;
        const unsigned int newHigh = high > primitive ? high : primitive;

        TimedQueue_PopExpired(self->queue, position);
        Queue* queue = self->queue;
        for (long long k = queue->count - 1; k > maxOpen; --k) {
            queue->current = queue->items[k];
            queue->items[k] = nullptr;
            --queue->count;
        }

        const Struct_141129f10_costs* costs = self->costs;
        const int window = self->limits->window >> 1;
        const int useWindow = self->limits->useWindow;
        const float middle = (rangeMax + rangeMin) * 0.5f;
        const float offset = centerScale() * (position - middle);
        const float leftCost = offset >= 0.0f ? OffCenterCost(offset, costs->offCenter) : 0.0f;
        const float smallCost = (int)(newHigh - newLow) >= 16 ? 0.0f : costs->smallNode * -0.029999999f;
        const float total = (plane->cost + leftCost) + smallCost;

        float bestTotal = 10000000.0f;
        int candidate = 0;
        int lower = 0;

        // prices the cut between `position` and an open extent that ends at `end`
        auto consider = [&](float end) {
            const int numRight = extents->count - i + candidate;
            const float x = centerScale() * (end - middle);
            const float rightCost = x > 0.0f ? 0.0f : OffCenterCost(x, costs->offCenter);
            const float balance = fabsf((float)(i - numRight)) * invCount;
            float balanceCost;
            if (depth >= balanceDepth) {
                balanceCost = Fourth(balance * balance) * costs->balance;
            } else {
                const float over = (balance - 0.75f) * 6.0f;
                balanceCost = over >= 0.0f ? Fourth(over) * costs->balance : 0.0f;
            }
            const float cost = (((balanceCost + rightCost) + (float)candidate * invCount * 5.0f * costs->numSplits) + (end - position) * invWidth * costs->gap) + total;
            if (cost >= bestTotal)
                return;
            best = candidate;
            bestTotal = cost;
            if (cost >= node->bestCost)
                return;
            node->bestCost = cost;
            const int newLower = candidate - window;
            node->bestLeftEnd = position;
            node->bestRightStart = end;
            node->bestPlane = plane;
            if (newLower < lower)
                lower = newLower < 0 ? 0 : newLower;
        };

        bool search = true;
        if (queue->count == 0) {
            if (queue->current) {
                consider(queue->current->end);
                candidate = -1;
            } else {
                search = false;
            }
        } else if (total > node->bestCost) {
            search = false;
        } else {
            int end = queue->count;
            if (useWindow > 0) {
                end = window + best;
                if (end > queue->count)
                    end = queue->count;
                lower = best - window;
                if (lower < 0)
                    lower = 0;
            }
            candidate = end - 1;
        }
        if (search) {
            for (;; --candidate) {
                if (candidate < lower) {
                    --best;
                    break;
                }
                const Open* open = self->queue->items[candidate];  // retail also checks candidate > count (then null), which cannot happen here
                consider(open->end);
            }
        }

        TimedQueue_Insert(self->queue, &extent, candidate, lower);
        low = newLow;
        high = newHigh;
    }

    Queue* queue = self->queue;
    for (long long k = queue->count - 1; k > 0; --k)
        queue->items[k] = nullptr;
    queue->count = 0;
    queue->current = nullptr;
}
