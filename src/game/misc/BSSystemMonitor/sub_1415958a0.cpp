// name: BSSystemMonitor::CollectSceneGeometryStats  // src: GUESS (confidence: medium) (recurses over node children, adds per-geometry vertex/triangle counters into a stats struct)
// sub_1415958a0: recursive scene-graph geometry stats accumulator
#include <stdint.h>

namespace {
// Struct_1415958a0_stats: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415958a0_stats {
    void* totals;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415958a0_stats) == 0x8, "Struct_1415958a0_stats layout");
}

namespace {
// Struct_1415958a0_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415958a0_data {
    unsigned char _pad_0[0x158];
    unsigned short triangleCount;              // 158  src: GUESS (medium)
    unsigned short vertexCount;              // 15A  src: GUESS (medium)
    unsigned char _pad_15C[0x4];
};
static_assert(sizeof(Struct_1415958a0_data) == 0x160, "Struct_1415958a0_data layout");
}

namespace {
// Struct_1415958a0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415958a0_dst {
    unsigned char _pad_0[0x110];
    unsigned long long vertexTotal;          // 110  src: GUESS (medium)
    unsigned long long triangleTotal;          // 118  src: GUESS (medium)
    unsigned int geometryCount;                // 120  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1415958a0_dst) == 0x128, "Struct_1415958a0_dst layout");
}

namespace {
// Struct_1415958a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415958a0_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1415958a0_node) == 0x128, "Struct_1415958a0_node layout");
}

extern "C" unsigned int sub_1415958a0(void* root /* src: GUESS (medium) */, Struct_1415958a0_stats* stats /* src: GUESS (medium) */) {
    unsigned int res = 0;  // src: GUESS (medium)
    if (!root)
        return 0;

    // Virtual slot 0x38 yields the geometry object; if present, accumulate its counters and stop.
    void* geom = (*(void* (**)(void*))(*(char**)root + 0x38))(root);  // src: GUESS (medium)
    if (geom) {
        Struct_1415958a0_data* data = (Struct_1415958a0_data*)(*(char* (**)(void*))(*(char**)geom + 0x48))(geom);  // src: GUESS (medium)
        if (data) {
            // Stats block: +0x110 vertex total, +0x118 triangle total, +0x120 geometry count.
            Struct_1415958a0_dst* dst = (Struct_1415958a0_dst*)stats->totals;  // src: GUESS (medium)
            dst->vertexTotal += data->vertexCount;
            dst->triangleTotal += data->triangleCount;
            ++dst->geometryCount;
        }
        return 0;
    }

    // No geometry here: recurse into the children of this node.
    Struct_1415958a0_node* node = (Struct_1415958a0_node*)(*(char* (**)(void*))(*(char**)root + 0x18))(root);  // src: GUESS (medium)
    if (!node)
        return 0;

    unsigned int count = node->count;  // src: GUESS (medium)
    if (!count)
        return 0;

    for (unsigned int i = 0; i < count; ++i)  // src: GUESS (high)
    {
        // Stop early once a child reports 1 (done).
        if (res == 1)
            return 1;
        void** children = (void**)node->children;  // src: GUESS (medium)
        res = sub_1415958a0(children[i], stats);
    }
    return res;
}
