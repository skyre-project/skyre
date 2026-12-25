// name: hkpMoppDefaultSplitter_rankSplitAxes  // src: GUESS (confidence: medium) (called only by hkpMoppDefaultSplitter::split sub_1411298a0 before it tries the split planes)
// sub_141129d30: orders the three axes of a MOPP tree node by its extent along them (an axis the parent node was split
// on counts only 0.66 of its extent) and gives the two shorter axes a weight from how much shorter they are than the
// longest: ((longest - extent) / longest)^3 * 16 * 0.05. Without a node: axes 0, 1, 2 and weights 0.
namespace {
struct Struct_141129d30_plane {  // hkpMoppSplittingPlaneDirection
    unsigned char _pad_0[0x20];
};
static_assert(sizeof(Struct_141129d30_plane) == 0x20, "Struct_141129d30_plane layout");

struct Struct_141129d30_splitter {  // hkpMoppDefaultSplitter
    unsigned char _pad_0[0x68];
    const Struct_141129d30_plane* planes;  // 68 the splitting planes, the first three along x, y and z
};
static_assert(sizeof(Struct_141129d30_splitter) == 0x70, "Struct_141129d30_splitter layout");

struct Struct_141129d30_extent {
    float min;                          // 00
    float max;                          // 04
};

struct Struct_141129d30_node {  // hkpMoppTreeInternalNode
    unsigned char _pad_0[0x10];
    Struct_141129d30_extent extents[3];  // 10 x, y, z
    unsigned char _pad_28[0x40];
    const Struct_141129d30_plane* splitPlane;  // 68 the plane the parent split on
};
static_assert(sizeof(Struct_141129d30_node) == 0x70, "Struct_141129d30_node layout");

const float kParentAxisScale = 0.66f;  // src: EXE
const float kWeightScale = 16.0f;  // src: EXE
const float kWeightFactor = 0.05f;  // src: EXE

float AxisWeight(float shortfall, float inverseLongest) {
    float relative = shortfall * inverseLongest;
    return relative * relative * relative * kWeightScale * kWeightFactor;
}
}

extern "C" void sub_141129d30(const Struct_141129d30_splitter* splitter /* src: GUESS (high) */, const Struct_141129d30_node* node /* src: GUESS (high) */,
                              int* axes /* src: GUESS (high) */, float* weights /* src: GUESS (medium) */) {
    if (!node) {
        axes[0] = 0;
        axes[1] = 1;
        axes[2] = 2;
        weights[0] = 0.0f;
        weights[1] = 0.0f;
        weights[2] = 0.0f;
        return;
    }

    float extent[3];
    float longest = 0.0f;
    int longestAxis = 0;
    for (int axis = 0; axis < 3; ++axis) {
        extent[axis] = node->extents[axis].max - node->extents[axis].min;
        if (node->splitPlane == &splitter->planes[axis])
            extent[axis] *= kParentAxisScale;
        if (extent[axis] > longest) {
            longest = extent[axis];
            longestAxis = axis;
        }
    }

    axes[0] = longestAxis;
    float inverseLongest = 1.0f / longest;
    weights[0] = 0.0f;
    int next = (longestAxis + 1) % 3;
    int afterNext = (longestAxis + 2) % 3;
    float thirdShortfall;
    if (extent[next] >= extent[afterNext]) {
        thirdShortfall = longest - extent[afterNext];
        axes[1] = next;
        weights[1] = AxisWeight(longest - extent[next], inverseLongest);
        axes[2] = afterNext;
    } else {
        axes[1] = afterNext;
        thirdShortfall = longest - extent[next];
        weights[1] = AxisWeight(longest - extent[afterNext], inverseLongest);
        axes[2] = next;
    }
    weights[2] = AxisWeight(thirdShortfall, inverseLongest);
}
