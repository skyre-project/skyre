// name: hkpMoppDefaultAssembler::assembleRecurse  // src: GUESS (confidence: medium) (recursive driver over the MOPP tree; calls initTopDown, assembleCutAndTerminalCommand, assembleNonTerminalCommand of hkpMoppDefaultAssembler)
// sub_14112c520: assembles the MOPP code of one tree node (a terminal, or both children and then the node's own command),
// collects the terminal ids below it, and splits off child chunks while the cost exceeds the chunk limit; returns the code size.
#include <cstddef>
#include "global_names.h"  // global names

namespace {

// hkArray<int> as laid out in memory; src: SHAPE (data, size, capacity|flags)
struct Struct_14112c520_intArray {
    int* data;                          // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_14112c520_intArray) == 0x10, "Struct_14112c520_intArray layout");

// one 16-byte entry of the chunk list; src: SHAPE
struct Struct_14112c520_chunk {
    unsigned char _pad_0[0x8];
    int codeSize;  // 08  // src: GUESS (confidence: low) (chunk size: cost + header); name src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14112c520_chunk) == 0x10, "Struct_14112c520_chunk layout");

struct Struct_14112c520_callback;

// vtable of the terminal cost callback; src: SHAPE
struct Struct_14112c520_callbackVtbl {
    void* slot0;
    int (*cost)(Struct_14112c520_callback* self, const int* ids, int count);  // 08  // src: GUESS (confidence: low)
};

// src: SHAPE (object with a vtable, slot 1 used)
struct Struct_14112c520_callback {
    Struct_14112c520_callbackVtbl* vtbl;
};

// assembler parameters; src: SHAPE (unk<offset>)
struct Struct_14112c520_params {
    int maxChunkSize;  // 00  // src: GUESS (confidence: low) (chunk limit); name src: GUESS (medium)
    unsigned char _pad_4[0x14];
    Struct_14112c520_chunk* chunks;       // 18
    int chunkCount;                       // 20
    int chunkCapacityAndFlags;            // 24
    Struct_14112c520_callback* callback;  // 28
    int reservedBytes;                            // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(offsetof(Struct_14112c520_params, chunks) == 0x18, "chunks");
static_assert(offsetof(Struct_14112c520_params, callback) == 0x28, "callback");
static_assert(offsetof(Struct_14112c520_params, reservedBytes) == 0x30, "unk30");
static_assert(sizeof(Struct_14112c520_params) == 0x38, "Struct_14112c520_params layout");

// code writer; src: SHAPE
struct Struct_14112c520_code {
    unsigned char _pad_0[0x14];
    int size;  // 14  // src: GUESS (confidence: medium) (difference before/after an assemble call is the emitted size)
};
static_assert(sizeof(Struct_14112c520_code) == 0x18, "Struct_14112c520_code layout");

// src: SHAPE
struct Struct_14112c520_assembler {
    unsigned char _pad_0[0x20];
    Struct_14112c520_code* code;        // 20
    Struct_14112c520_params* params;    // 28
    unsigned char _pad_30[0x20];
    unsigned char context[0x8];  // 50  src: GUESS (low)
};
static_assert(offsetof(Struct_14112c520_assembler, code) == 0x20, "code");
static_assert(offsetof(Struct_14112c520_assembler, context) == 0x50, "unk50");
static_assert(sizeof(Struct_14112c520_assembler) == 0x58, "Struct_14112c520_assembler layout");

// MOPP tree node; src: SHAPE
struct Struct_14112c520_node {
    unsigned char _pad_0[0x8];
    unsigned char isTerminal;  // 08  // src: GUESS (confidence: medium)
    unsigned char _pad_9[0x3B];
    int chunkIndex;  // 44  src: GUESS (low)
    unsigned char _pad_48[0x18];
    int codePosition;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    int* terminalIds;  // 68  // src: GUESS (confidence: medium) (pushed into the terminals array)
    unsigned char _pad_70[0x10];
    Struct_14112c520_node* childA;       // 80  child, assembled second  src: GUESS (low)
    Struct_14112c520_node* childB;       // 88  child, assembled first  src: GUESS (low)
};
static_assert(offsetof(Struct_14112c520_node, chunkIndex) == 0x44, "unk44");
static_assert(offsetof(Struct_14112c520_node, codePosition) == 0x60, "unk60");
static_assert(offsetof(Struct_14112c520_node, terminalIds) == 0x68, "terminalIds");
static_assert(sizeof(Struct_14112c520_node) == 0x90, "Struct_14112c520_node layout");

// node info; src: SHAPE
struct alignas(16) Struct_14112c520_nodeInfo {
    unsigned char _pad_0[0x34];
    int terminalId;  // 34  src: GUESS (medium)
    unsigned char _pad_38[0x28];
};
static_assert(offsetof(Struct_14112c520_nodeInfo, terminalId) == 0x34, "unk34");
static_assert(sizeof(Struct_14112c520_nodeInfo) == 0x60, "Struct_14112c520_nodeInfo layout");

// rescale command; src: SHAPE
struct Struct_14112c520_rescale {
    unsigned char doRescale;  // 00  // src: GUESS (confidence: low)
    unsigned char _pad_1[0x3];
    int unk04;  // 04
};
static_assert(sizeof(Struct_14112c520_rescale) == 0x8, "Struct_14112c520_rescale layout");

}  // namespace

extern "C" void** DAT_1420bce08;  // hkContainerHeapAllocator instance (vtable pointer)

extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* array, int elemSize);  // 140aa3780
extern "C" long long hkpMoppDefaultAssembler_initTopDown(Struct_14112c520_assembler* self, Struct_14112c520_node* node, Struct_14112c520_nodeInfo* parent, Struct_14112c520_nodeInfo* info, Struct_14112c520_rescale* rescale);  // 14112c260
extern "C" unsigned long long hkpMoppDefaultAssembler_assembleCutAndTerminalCommand(Struct_14112c520_assembler* self, Struct_14112c520_node* node, Struct_14112c520_nodeInfo* parent, Struct_14112c520_nodeInfo* info);  // 14112c2d0
extern "C" int hkpMoppDefaultAssembler_assembleNonTerminalCommand(Struct_14112c520_assembler* self, Struct_14112c520_node* node, Struct_14112c520_nodeInfo* parent, Struct_14112c520_nodeInfo* info, Struct_14112c520_rescale* rescale);  // 14112c360
extern "C" long long hkpMoppAssemblerNodeInfo_ctor(Struct_14112c520_nodeInfo* out, Struct_14112c520_nodeInfo* parent, Struct_14112c520_node* child, void* context);  // 14112e7b0
extern "C" long long hkArrayBase_insertAt_2e990(Struct_14112c520_intArray* array, void*** alloc, int index, const int* data, int count);  // 14112e990

namespace {

typedef void (*FreeFn)(void*** alloc, void* p, int bytes);

static __forceinline void ClearAndFree(Struct_14112c520_intArray& array) {
    array.size = 0;
    if (array.capacityAndFlags >= 0)
        ((FreeFn)hkContainerHeapAllocator_s_alloc[4])(&hkContainerHeapAllocator_s_alloc, array.data, (array.capacityAndFlags & 0x3FFFFFFF) * 4);
    array.data = nullptr;
    array.capacityAndFlags = (int)0x80000000;
}

static __forceinline int CallbackCost(Struct_14112c520_callback* callback, const int* ids, int count) {
    return callback->vtbl->cost(callback, ids, count);
}

}  // namespace

extern "C" int sub_14112c520(Struct_14112c520_assembler* self /* src: GUESS (high) */, Struct_14112c520_node* node /* src: GUESS (high) */,
                             Struct_14112c520_nodeInfo* parent /* src: GUESS (high) */, Struct_14112c520_nodeInfo* state /* src: GUESS (high) */,
                             Struct_14112c520_intArray* terminals /* src: GUESS (medium) */) {
    if (self->params->callback)
        state->terminalId = parent->terminalId;

    if (node->isTerminal) {
        if (self->params->callback)
            state->terminalId = *node->terminalIds;
        int before = self->code->size;
        hkpMoppDefaultAssembler_assembleCutAndTerminalCommand(self, node, parent, state);
        int written = self->code->size - before;
        const int* ids = node->terminalIds;
        if (terminals->size == (terminals->capacityAndFlags & 0x3FFFFFFF))
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, terminals, 4);
        terminals->data[terminals->size] = *ids;
        terminals->size++;
        int id = *node->terminalIds;
        Struct_14112c520_callback* callback = self->params->callback;
        if (callback)
            return CallbackCost(callback, &id, 1) + written;
        return written;
    }

    Struct_14112c520_rescale rescale;
    rescale.doRescale = 0;
    rescale.unk04 = -1;
    hkpMoppDefaultAssembler_initTopDown(self, node, parent, state, &rescale);

    Struct_14112c520_intArray idsB;
    idsB.capacityAndFlags = (int)0x80000000;
    state->terminalId = parent->terminalId;
    Struct_14112c520_node* childB = node->childB;
    idsB.data = nullptr;
    idsB.size = 0;
    void* context = self->context;
    Struct_14112c520_nodeInfo info;
    hkpMoppAssemblerNodeInfo_ctor(&info, state, childB, context);
    int before = self->code->size;
    sub_14112c520(self, childB, state, &info, &idsB);
    int sizeB = self->code->size - before;
    int costB = sizeB;
    Struct_14112c520_callback* callback = self->params->callback;
    if (callback && idsB.size)
        costB = CallbackCost(callback, idsB.data, idsB.size) + sizeB;

    Struct_14112c520_node* childA = node->childA;
    Struct_14112c520_intArray idsA;
    idsA.data = nullptr;
    idsA.size = 0;
    idsA.capacityAndFlags = (int)0x80000000;
    hkpMoppAssemblerNodeInfo_ctor(&info, state, childA, context);
    before = self->code->size;
    sub_14112c520(self, childA, state, &info, &idsA);
    int sizeA = self->code->size - before;
    int costA = sizeA;
    callback = self->params->callback;
    if (callback && idsA.size)
        costA = CallbackCost(callback, idsA.data, idsA.size) + sizeA;

    before = self->code->size;
    hkpMoppDefaultAssembler_assembleNonTerminalCommand(self, node, parent, state, &rescale);
    int sizeSelf = self->code->size - before;

    Struct_14112c520_intArray allIds;
    allIds.capacityAndFlags = (int)0x80000000;
    allIds.data = nullptr;
    allIds.size = 0;
    hkArrayBase_insertAt_2e990(&allIds, &hkContainerHeapAllocator_s_alloc, 0, idsB.data, idsB.size);
    hkArrayBase_insertAt_2e990(&allIds, &hkContainerHeapAllocator_s_alloc, allIds.size, idsA.data, idsA.size);

    int total = sizeSelf + sizeA + sizeB;
    callback = self->params->callback;
    if (callback && allIds.size)
        total += CallbackCost(callback, allIds.data, allIds.size);

    // While the node is too large for one chunk, split off its more expensive child.
    bool splitA = false;
    bool splitB = false;
    while (total >= self->params->maxChunkSize - self->params->reservedBytes) {
        Struct_14112c520_params* params = self->params;
        int chunkIndex = params->chunkCount;
        if (params->chunkCount == (params->chunkCapacityAndFlags & 0x3FFFFFFF))
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &params->chunks, 0x10);
        Struct_14112c520_chunk* chunk = &params->chunks[params->chunkCount++];

        int cost;
        int size;
        Struct_14112c520_node* child;
        if (costA > costB) {
            cost = costA;
            child = node->childA;
            size = sizeA;
            costA = 5;
            splitA = true;
            total = splitB ? sizeSelf + 10 : costB + 5 + sizeSelf;
        } else {
            cost = costB;
            child = node->childB;
            size = sizeB;
            costB = 5;
            splitB = true;
            total = splitA ? sizeSelf + 10 : costA + 5 + sizeSelf;
        }

        chunk->codeSize = cost + self->params->reservedBytes + 5;
        child->chunkIndex = chunkIndex;
        self->code->size += 5 - size;
        if (splitB)
            node->childB->codePosition += 5 - size;
        node->childA->codePosition += 5 - size;
        node->codePosition += 5 - size;
    }

    terminals->size = 0;
    if (!splitB)
        hkArrayBase_insertAt_2e990(terminals, &hkContainerHeapAllocator_s_alloc, 0, idsB.data, idsB.size);
    if (!splitA)
        hkArrayBase_insertAt_2e990(terminals, &hkContainerHeapAllocator_s_alloc, terminals->size, idsA.data, idsA.size);

    ClearAndFree(allIds);
    ClearAndFree(idsA);
    ClearAndFree(idsB);
    return total;
}
