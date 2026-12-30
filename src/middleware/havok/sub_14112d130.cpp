// name: hkpMoppDefaultAssembler::preCalcScale  // src: LE_MAP (matched by reading the code, confidence: high: walks the tree and works out where the code has to be rescaled)
// sub_14112d130: for a leaf, picks per axis the largest cell size that still fits the node, marks the axes, and returns the depth it needs;
// for an inner node, recurses into both children and returns the smallest depth limit, marking children that must be split.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// the assembler fields this function reads; src: SHAPE (unk<offset>)
struct Struct_14112d130_assembler {
    unsigned char _pad_0[0x34];
    int maxLevel;  // 34  // max level compared with state->unk0  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    unsigned char unk50[0xC];           // 50  // passed by address to sub_14112e7b0
    float cellScale;                        // 5C  // scale of a cell size  src: GUESS (medium)
    unsigned char _pad_60[0x18];
    float best;  // 78  // largest cell size  src: GUESS (low)
    unsigned char _pad_7C[0x4];
    float cellSizes[3];  // 80  // cell size per axis  src: GUESS (medium)
};
static_assert(offsetof(Struct_14112d130_assembler, maxLevel) == 0x34, "unk34");
static_assert(offsetof(Struct_14112d130_assembler, unk50) == 0x50, "unk50");
static_assert(offsetof(Struct_14112d130_assembler, cellScale) == 0x5C, "unk5C");
static_assert(offsetof(Struct_14112d130_assembler, best) == 0x78, "unk78");
static_assert(sizeof(Struct_14112d130_assembler) == 0x8C, "Struct_14112d130_assembler layout");

// a tree node; src: SHAPE (unk<offset>)
struct Struct_14112d130_node {
    unsigned char _pad_0[0x8];
    unsigned char isLeaf;  // 08  // nonzero = leaf  // src: GUESS (confidence: medium) (leaf has no children walked); name src: GUESS (medium)
    unsigned char _pad_9[0x7];
    float bounds[3][2];  // 10  // min/max per axis  // src: GUESS (confidence: medium) (max - min compared with a cell size); name src: GUESS (medium)
    unsigned char _pad_28[0x15];
    unsigned char unk3D;                // 3D
    unsigned char needsRescale;                // 3E  // split mark  src: GUESS (medium)
    unsigned char axisMarks[3];             // 3F  // per-axis mark  src: GUESS (low)
    unsigned char _pad_42[0x3E];
    Struct_14112d130_node* firstChild;       // 80  // first child  src: GUESS (medium)
    Struct_14112d130_node* secondChild;       // 88  // second child  src: GUESS (medium)
};
static_assert(offsetof(Struct_14112d130_node, unk3D) == 0x3D, "unk3D");
static_assert(offsetof(Struct_14112d130_node, axisMarks) == 0x3F, "unk3F");
static_assert(offsetof(Struct_14112d130_node, firstChild) == 0x80, "unk80");
static_assert(sizeof(Struct_14112d130_node) == 0x90, "Struct_14112d130_node layout");

// the walk state of a node; size is the room the retail frame reserves; src: SHAPE (unk<offset>)
struct Struct_14112d130_state {
    int level;                          // 00  // level  src: GUESS (medium)
    int unk04;                          // 04
    int depth;                          // 08  // depth  src: GUESS (low)
    unsigned char _pad_C[0x54];
};
static_assert(offsetof(Struct_14112d130_state, depth) == 0x8, "unk08");
static_assert(sizeof(Struct_14112d130_state) == 0x60, "Struct_14112d130_state layout");
}

extern "C" unsigned int hkMath_hkFloatToInt(float value);  // 140aabd30
extern "C" unsigned int hkpMoppDefaultAssembler_calcRescaleBits(Struct_14112d130_assembler* self, Struct_14112d130_state* parent, Struct_14112d130_state* state);  // 14112d3c0
extern "C" long long hkpMoppDefaultAssembler_recalcRescale(Struct_14112d130_assembler* self, Struct_14112d130_state* parent, Struct_14112d130_state* state, char* flag);  // 14112d3f0
extern "C" long long hkpMoppAssemblerNodeInfo_ctor(Struct_14112d130_state* out, Struct_14112d130_state* state, Struct_14112d130_node* child, unsigned char* info);  // 14112e7b0

extern "C" float DAT_141820e24;  // 0.9

extern "C" int sub_14112d130(Struct_14112d130_assembler* self /* src: GUESS (high) */, Struct_14112d130_node* node /* src: GUESS (high) */,
                             Struct_14112d130_state* parent /* src: GUESS (medium) */, Struct_14112d130_state* state /* src: GUESS (high) */) {
    const int depth = state->depth;

    if (node->isLeaf) {
        const int levelCells = 1 << depth;
        float best = self->best;
        for (long long axis = 0; axis < 3; ++axis) {
            if (!node->unk3D)
                node->axisMarks[axis] = 1;
            const float extent = node->bounds[axis][1] - node->bounds[axis][0];
            const float cell = self->cellSizes[axis];
            if (!(extent >= cell) && !(cell >= best)) {
                if ((int)(hkMath_hkFloatToInt(self->cellScale * cell) << 7) < levelCells) {
                    if (!node->unk3D)
                        node->axisMarks[axis] = 2;
                } else {
                    best = cell;
                }
            }
        }
        unsigned int cells = hkMath_hkFloatToInt(self->cellScale * str_Fff * best);
        int bits = 0;
        while (cells) {
            ++bits;
            cells >>= 1;
        }
        return bits + 6 > depth ? bits + 6 : depth;
    }

    if (!node->unk3D && state->level < self->maxLevel) {
        if ((int)hkpMoppDefaultAssembler_calcRescaleBits(self, parent, state) > 2)
            node->needsRescale = 1;
    }
    if (node->needsRescale == 1) {
        char flag = 0;
        hkpMoppDefaultAssembler_recalcRescale(self, parent, state, &flag);
    }

    Struct_14112d130_node* children[2] = {node->firstChild, node->secondChild};
    int results[2] = {-1, -1};
    int minChildDepth = 0x7FFFFFFF;
    for (long long i = 1; i >= 0; --i) {
        Struct_14112d130_node* child = children[i];
        if (!child)
            continue;
        Struct_14112d130_state childState;
        hkpMoppAssemblerNodeInfo_ctor(&childState, state, child, self->unk50);
        results[i] = sub_14112d130(self, child, state, &childState);
        minChildDepth = minChildDepth < childState.depth ? minChildDepth : childState.depth;
    }

    int limit = depth + 2 < minChildDepth + 2 ? depth + 2 : minChildDepth + 2;
    for (long long i = 0; i < 2; ++i) {
        Struct_14112d130_node* child = children[i];
        const int result = results[i];
        if (!child)
            continue;
        if (node->unk3D) {
            if (!child->unk3D && result < limit)
                child->needsRescale = 1;
        } else if (result < depth) {
            child->needsRescale = 1;
        }
        if (!child->needsRescale)
            limit = limit < result ? limit : result;
    }
    return limit;
}
