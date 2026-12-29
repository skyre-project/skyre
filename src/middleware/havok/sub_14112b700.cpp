// name: hkpMoppDefaultAssembler::assemble  // src: HAVOK_SDK (hkpMoppAssembler.h declares virtual void assemble(hkpMoppTreeNode* rootNode, hkpMoppNodeMgr* mgr, int minNodesToAssemble); slot 5 of the hkpMoppDefaultAssembler vtable at 141a98bc8)
// sub_14112b700: Turns a MOPP tree into code. The scale of the tree comes first, and how many levels a group of nodes may
// have. Then the tree is assembled twice to plan the code; with chunks the code is made chunk by chunk (first the
// root chunk, then the others), otherwise all in one piece.
#include <stddef.h>
#include <stdlib.h>
#include "global_names.h"  // global names

namespace {

// Names: src: HAVOK_SDK (hkpMoppSplitTypes.h, hkpMoppAssembler.h, hkArray.h); offsets as this function uses them.
struct Extent {  // hkpMoppExtent
    float min;
    float max;
};
struct TreeNode {  // hkpMoppTreeNode
    void* parent;                       // 00
    bool isTerminal;                    // 08
    int numPrimitives;                  // 0C
    Extent extents[3];                  // 10
    unsigned minPrimitiveId;            // 28
    unsigned maxPrimitiveId;            // 2C
    int numProperties;                  // 30
    int minPropertyValue[1];            // 34
    int maxPropertyValue[1];            // 38
    bool isAssembled;                   // 3C  m_assemblerData
    char unk3D[7];                      // 3D
    int chunkId;                        // 44
};
static_assert(offsetof(TreeNode, extents) == 0x10 && offsetof(TreeNode, numProperties) == 0x30 && offsetof(TreeNode, chunkId) == 0x44,
              "hkpMoppTreeNode layout");

struct CodeInfo {  // hkpMoppCode::CodeInfo
    float offset[3];                    // 00
    float scale;                        // 0C  offset.w
};

// What the assembler knows of a node on its way down the tree (the same as sub_14112e7b0 makes); src: SHAPE
struct NodeState {
    int level;                          // 00  -1 above the root
    bool isBeingAssembled;              // 04
    int bits;                           // 08  that a position needs
    int extents[3][2];                  // 0C  quantized: min, max (one past)
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
    int unk30;                          // 30
    int unk34;                          // 34
    int primitiveIdSpread;              // 38
    int numProperties;                  // 3C
    int propertyMin[1];                 // 40
    int propertySpread[1];              // 44
    int alignedMin[3];                  // 48  sub_14112d690 sets both
    int alignedMax[3];                  // 54
};
static_assert(sizeof(NodeState) == 0x60 && offsetof(NodeState, primitiveIdSpread) == 0x38, "node state layout");

struct CodeGenerator {  // hkpMoppCodeGenerator
    void* vtbl;                         // 00
    char unk08[0xC];                    // 08
    int codeSize;                       // 14
    char unk18[0x18];                   // 18
};
static_assert(sizeof(CodeGenerator) == 0x30 && offsetof(CodeGenerator, codeSize) == 0x14, "hkpMoppCodeGenerator layout");

struct ChunkCode {  // the code of one chunk
    CodeGenerator* code;                // 00
    int size;                           // 08
};
static_assert(sizeof(ChunkCode) == 0x10, "chunk layout");

struct IntArray {  // hkArray<int>
    int* data;
    int size;
    int capacityAndFlags;
};
struct ChunkArray {  // hkArray<ChunkCode>
    ChunkCode* data;
    int size;
    int capacityAndFlags;
};
constexpr int kDontDeallocate = (int)0x80000000;  // hkArray::DONT_DEALLOCATE_FLAG
constexpr int kCapacityMask = 0x3FFFFFFF;

struct Chunks {  // src: GUESS (medium) (the chunked code: one piece per chunk)
    char unk00[0x18];                   // 00
    ChunkArray codes;                   // 18
    void* unk28;                        // 28
};
static_assert(offsetof(Chunks, codes) == 0x18 && offsetof(Chunks, unk28) == 0x28, "chunks layout");

struct DefaultAssembler {  // hkpMoppDefaultAssembler
    void** vtbl;                        // 00
    char unk08[0x10];                   // 08
    void* nodeMgr;                      // 18
    CodeGenerator* code;                // 20
    Chunks* chunks;                     // 28
    int maxGroupLevel;                  // 30  src: GUESS (medium) (from the bits of the largest primitive id)
    int halfIdBits;                     // 34  src: GUESS (medium)
    char unk38[4];                      // 38
    int minNodesToAssemble;             // 3C
    int numAssembled;                   // 40
    char unk44[0xC];                    // 44
    CodeInfo codeInfo;                  // 50
    char unk60[0x30];                   // 60
    int groupLevels;                    // 90

    // getScaleInfo, slot 6
    __forceinline void GetScaleInfo(TreeNode* root, CodeInfo* info) {
        constexpr int kGetScaleInfo = 6;
        ((void (*)(DefaultAssembler*, TreeNode*, CodeInfo*))vtbl[kGetScaleInfo])(this, root, info);
    }
};
static_assert(offsetof(DefaultAssembler, minNodesToAssemble) == 0x3C && offsetof(DefaultAssembler, codeInfo) == 0x50 &&
                  offsetof(DefaultAssembler, groupLevels) == 0x90,
              "hkpMoppDefaultAssembler layout");

struct ContainerAllocator {  // hkContainerHeapAllocator::Allocator
    void** vtbl;

    __forceinline void BufFree(void* data, int size) {
        constexpr int kBufFree = 4;
        ((void (*)(ContainerAllocator*, void*, int))vtbl[kBufFree])(this, data, size);
    }
};

constexpr int kCodeCapacity = 0x100000;
constexpr int kMaxBits = 24;
constexpr int kCodeAlignment = 4;

}  // namespace

extern "C" ContainerAllocator DAT_1420bce08;  // hkContainerHeapAllocator::s_alloc
extern "C" int hkMath_hkToIntFast(float value);  // 140aabde0: hkMath::hkToIntFast
extern "C" void hkArrayUtil_reserveMore(ContainerAllocator* allocator, void* array, int elementSize);  // 140aa3780: hkArrayUtil::_reserveMore
extern "C" void hkReferencedObject_AddReference(void* object);  // 140aa26b0: hkReferencedObject::addReference
extern "C" CodeGenerator* hkpMoppCodeGenerator_ctor(CodeGenerator* self, int capacity);  // 14112afe0: hkpMoppCodeGenerator::hkpMoppCodeGenerator
extern "C" void hkpMoppCodeGenerator_dtor_2b050(CodeGenerator* self);  // 14112b050: hkpMoppCodeGenerator::~hkpMoppCodeGenerator
extern "C" void hkpMoppDefaultAssembler_preCalcScale(DefaultAssembler* self, TreeNode* node, NodeState* parent, NodeState* state);  // 14112d130
extern "C" void hkpMoppDefaultAssembler_preCalcCutPositions(DefaultAssembler* self, TreeNode* node, NodeState* parent, NodeState* state);  // 14112d690
extern "C" int hkpMoppDefaultAssembler_assemblesubNode(DefaultAssembler* self, TreeNode* node, NodeState* parent, NodeState* state);  // 14112db10: assemblesubNode
extern "C" void hkpMoppDefaultAssembler_assembleRecurse(DefaultAssembler* self, TreeNode* node, NodeState* parent, NodeState* state, IntArray* offsets);  // 14112c520
extern "C" unsigned hkpMoppDefaultAssembler_calcTerminalIdsForChunks(DefaultAssembler* self, TreeNode* node, unsigned chunkId, unsigned unk);  // 14112ca50
extern "C" void hkpMoppDefaultAssembler_assembleRecursive(DefaultAssembler* self, TreeNode* node, NodeState* parent, NodeState* state, int chunkId, IntArray* offsets);  // 14112cb70
extern "C" long long hkpMoppDefaultAssembler_addDataOffset(DefaultAssembler* self, unsigned offset, short count);  // 14112e380: addDataOffset
extern "C" unsigned copyCodeAndEmbedTerminals(Chunks* chunks, CodeGenerator* code, CodeGenerator* chunkCode, IntArray* offsets);  // 14112ee80

namespace {
__forceinline int BitsOf(unsigned value) {
    int bits = 0;  // src: GUESS (high)
    for (; value; value >>= 1)
        ++bits;
    return bits;
}

// The extents of the node in the units of the code.
__forceinline void Quantize(NodeState* state, const TreeNode* node, const CodeInfo* info) {
    for (long long i = 0; i < 3; ++i) {
        state->extents[i][0] = hkMath_hkToIntFast((node->extents[i].min - info->offset[i]) * info->scale);
        state->extents[i][1] = hkMath_hkToIntFast((node->extents[i].max - info->offset[i]) * info->scale) + 1;
    }
}

__forceinline void SetPrimitives(NodeState* state, const TreeNode* node) {
    state->primitiveIdSpread = node->maxPrimitiveId - node->minPrimitiveId;
    state->numProperties = node->numProperties;
    for (int i = 0; i < node->numProperties; ++i) {
        state->propertyMin[i] = node->minPropertyValue[i];
        state->propertySpread[i] = node->maxPropertyValue[i] - node->minPropertyValue[i];
    }
}

// How many bits a position in the node needs, 24 at most.
__forceinline void ComputeBits(NodeState* state) {
    const int range0 = state->extents[0][1] - state->extents[0][0];  // src: GUESS (high)
    const int range1 = state->extents[1][1] - state->extents[1][0];  // src: GUESS (high)
    const int range2 = state->extents[2][1] - state->extents[2][0];  // src: GUESS (high)
    int range = range0 > range1 ? range0 : range1;  // src: GUESS (high)
    range = range > range2 ? range : range2;
    const int padded = range + (int)_rotl(1, BitsOf(range) - 4);  // src: GUESS (high)
    int bits = -1;  // src: GUESS (high)
    for (int axis = 0; axis < 3; ++axis) {
        const int axisBits = BitsOf(padded);  // src: GUESS (high)
        if (axisBits > bits)
            bits = axisBits;
    }
    state->bits = bits > kMaxBits ? kMaxBits : bits;
}

__forceinline void InitRoot(NodeState* state, const TreeNode* node, const CodeInfo* info) {
    Quantize(state, node, info);
    state->level = -1;
    state->isBeingAssembled = false;
    state->unk24 = 0x10;
    state->unk28 = 0;
    state->unk2C = 0;
    state->unk30 = 0;
    state->unk34 = 0;
    SetPrimitives(state, node);
    ComputeBits(state);
}

__forceinline void InitChild(NodeState* state, const NodeState* parent, const TreeNode* node, const CodeInfo* info) {
    *state = *parent;
    SetPrimitives(state, node);
    Quantize(state, node, info);
    state->level = parent->level + 1;
    state->isBeingAssembled = false;
    ComputeBits(state);
}

__forceinline void ClearAndDeallocate(IntArray* array) {
    array->size = 0;
    if (array->capacityAndFlags >= 0)
        hkContainerHeapAllocator_s_alloc.BufFree(array->data, (array->capacityAndFlags & kCapacityMask) * (int)sizeof(int));
}

// With chunks: the code of the root chunk first, then the code of the other chunks.
__forceinline void AssembleChunks(DefaultAssembler* self, TreeNode* root, NodeState* rootState, NodeState* finalState) {
    root->chunkId = 0;
    ChunkArray& codes = self->chunks->codes;  // src: GUESS (high)
    if (codes.size == (codes.capacityAndFlags & kCapacityMask))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &codes, sizeof(ChunkCode));
    ++codes.size;

    CodeGenerator* const code = self->code;  // src: GUESS (high)
    alignas(16) NodeState state;  // src: GUESS (high)
    InitChild(&state, rootState, root, &self->codeInfo);
    IntArray offsets;  // src: GUESS (high)
    offsets.data = nullptr;
    offsets.size = 0;
    offsets.capacityAndFlags = kDontDeallocate;
    alignas(16) CodeGenerator chunkCode;  // src: GUESS (high)
    hkpMoppCodeGenerator_ctor(&chunkCode, kCodeCapacity);
    self->code = &chunkCode;
    hkpMoppDefaultAssembler_assembleRecurse(self, root, rootState, &state, &offsets);
    hkpMoppDefaultAssembler_calcTerminalIdsForChunks(self, root, root->chunkId, 0);
    hkpMoppCodeGenerator_dtor_2b050(&chunkCode);
    ClearAndDeallocate(&offsets);
    offsets.data = nullptr;
    offsets.size = 0;
    offsets.capacityAndFlags = kDontDeallocate;

    hkpMoppCodeGenerator_ctor(&chunkCode, kCodeCapacity);
    self->code = &chunkCode;
    hkpMoppDefaultAssembler_assembleRecursive(self, root, rootState, finalState, root->chunkId, &offsets);
    if (self->chunks->unk28) {
        const int size = self->code->codeSize + 5;  // src: GUESS (high)
        hkpMoppDefaultAssembler_addDataOffset(self, size + (-size & (kCodeAlignment - 1)), offsets.size);
    }
    self->code = code;
    copyCodeAndEmbedTerminals(self->chunks, code, &chunkCode, &offsets);
    ChunkCode& chunk = self->chunks->codes.data[root->chunkId];  // src: GUESS (high)
    chunk.code = self->code;
    hkReferencedObject_AddReference(self->code);
    chunk.size = self->code->codeSize;
    hkpMoppCodeGenerator_dtor_2b050(&chunkCode);
    ClearAndDeallocate(&offsets);
}
}  // namespace

extern "C" void sub_14112b700(DefaultAssembler* self /* src: GUESS (high) */, TreeNode* root /* src: GUESS (high) */,
                              void* nodeMgr /* src: GUESS (high) */, int minNodesToAssemble /* src: GUESS (high) */) {
    self->nodeMgr = nodeMgr;
    self->numAssembled = 0;
    self->minNodesToAssemble = minNodesToAssemble;
    if (!root)
        return;
    self->GetScaleInfo(root, &self->codeInfo);

    self->maxGroupLevel = 0;
    if (root->maxPrimitiveId)
        self->maxGroupLevel = BitsOf(root->maxPrimitiveId);
    self->halfIdBits = self->maxGroupLevel >> 1;
    self->maxGroupLevel = self->groupLevels * (self->maxGroupLevel / self->groupLevels + 2) - 1;

    alignas(16) NodeState rootState;  // src: GUESS (high)
    InitRoot(&rootState, root, &self->codeInfo);
    {
        alignas(16) NodeState state;  // src: GUESS (high)
        InitChild(&state, &rootState, root, &self->codeInfo);
        hkpMoppDefaultAssembler_preCalcScale(self, root, &rootState, &state);
    }
    {
        alignas(16) NodeState parent;  // src: GUESS (high)
        InitRoot(&parent, root, &self->codeInfo);
        alignas(16) NodeState state;  // src: GUESS (high)
        InitChild(&state, &parent, root, &self->codeInfo);
        hkpMoppDefaultAssembler_preCalcCutPositions(self, root, &parent, &state);
    }
    alignas(16) NodeState finalState;  // src: GUESS (high)
    InitChild(&finalState, &rootState, root, &self->codeInfo);
    if (!self->chunks) {
        hkpMoppDefaultAssembler_assemblesubNode(self, root, &rootState, &finalState);
        return;
    }
    AssembleChunks(self, root, &rootState, &finalState);
}
