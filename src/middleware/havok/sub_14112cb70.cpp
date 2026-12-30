// name: hkpMoppDefaultAssembler::assembleRecursive  // src: GUESS (confidence: medium) (recursive MOPP assembler step between initTopDown/assembleNonTerminalCommand/assembleJumpChunkCommand)
// sub_14112cb70: assembles the MOPP code of one tree node. A node that starts a new chunk is assembled into its own
// code generator, which is then copied into the chunk table. Terminals record their id. Other nodes recurse into both children.
#include "types/hkMemoryRouter.h"
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_14112cb70_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14112cb70_a1 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14112cb70_intArray: hkArray<int>; src: SHAPE (data, size, capacity and flags)
struct Struct_14112cb70_intArray {
    int* data;                          // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_14112cb70_intArray) == 0x10, "Struct_14112cb70_intArray layout");

// Struct_14112cb70_chunkEntry: one entry of the chunk table, 0x10 bytes; src: SHAPE
struct Struct_14112cb70_chunkEntry {
    void* code;                         // 00  // src: GUESS (confidence: medium) (receives the new code generator)
    unsigned int size;                  // 08  // src: GUESS (confidence: medium) (passed to the generator constructor)
    unsigned char _pad_c[0x4];
};
static_assert(sizeof(Struct_14112cb70_chunkEntry) == 0x10, "Struct_14112cb70_chunkEntry layout");

// Struct_14112cb70_chunks: the chunk table of the assembler; src: SHAPE (unk<offset>)
struct Struct_14112cb70_chunks {
    unsigned char _pad_0[0x18];
    Struct_14112cb70_chunkEntry* entries;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(offsetof(Struct_14112cb70_chunks, entries) == 0x18, "Struct_14112cb70_chunks layout");
static_assert(offsetof(Struct_14112cb70_chunks, unk28) == 0x28, "Struct_14112cb70_chunks layout");

// Struct_14112cb70_codeGenerator: hkpMoppCodeGenerator as this function uses it; src: SHAPE (0x30 bytes allocated)
struct Struct_14112cb70_codeGenerator {
    unsigned char _pad_0[0x14];
    unsigned int size;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    int unk28;  // 28
    unsigned char _pad_2c[0x4];
};
static_assert(sizeof(Struct_14112cb70_codeGenerator) == 0x30, "Struct_14112cb70_codeGenerator layout");
static_assert(offsetof(Struct_14112cb70_codeGenerator, size) == 0x14, "Struct_14112cb70_codeGenerator layout");
static_assert(offsetof(Struct_14112cb70_codeGenerator, unk28) == 0x28, "Struct_14112cb70_codeGenerator layout");

// Struct_14112cb70_assembler: the part of hkpMoppDefaultAssembler used here; src: SHAPE (unk<offset>)
struct Struct_14112cb70_assembler {
    unsigned char _pad_0[0x20];
    Struct_14112cb70_codeGenerator* code;  // 20  // src: GUESS (confidence: high) (swapped for a local generator per chunk)
    Struct_14112cb70_chunks* chunks;       // 28
    unsigned char _pad_30[0x20];
    unsigned char nodeSettings[0x8];  // 50  // passed by address to sub_14112e7b0  src: GUESS (low)
};
static_assert(offsetof(Struct_14112cb70_assembler, code) == 0x20, "Struct_14112cb70_assembler layout");
static_assert(offsetof(Struct_14112cb70_assembler, chunks) == 0x28, "Struct_14112cb70_assembler layout");
static_assert(offsetof(Struct_14112cb70_assembler, nodeSettings) == 0x50, "Struct_14112cb70_assembler layout");

// Struct_14112cb70_terminal: the terminal record of a leaf node; src: SHAPE
struct Struct_14112cb70_terminal {
    unsigned char _pad_0[0x10];
    unsigned int id;  // 10  // src: GUESS (confidence: medium) (appended to the offsets array)
};
static_assert(offsetof(Struct_14112cb70_terminal, id) == 0x10, "Struct_14112cb70_terminal layout");

// Struct_14112cb70_node: hkpMoppTreeNode as used here; src: SHAPE (unk<offset>)
struct Struct_14112cb70_node {
    unsigned char _pad_0[0x8];
    unsigned char isTerminal;  // 08  // src: GUESS (confidence: high)
    unsigned char _pad_9[0x3B];
    int chunkId;  // 44  // src: LE_MAP (caller passes root->chunkId)
    unsigned char _pad_48[0x20];
    Struct_14112cb70_terminal* terminal;  // 68
    unsigned char _pad_70[0x10];
    Struct_14112cb70_node* child1;      // 80
    Struct_14112cb70_node* child0;      // 88
};
static_assert(offsetof(Struct_14112cb70_node, isTerminal) == 0x08, "Struct_14112cb70_node layout");
static_assert(offsetof(Struct_14112cb70_node, chunkId) == 0x44, "Struct_14112cb70_node layout");
static_assert(offsetof(Struct_14112cb70_node, terminal) == 0x68, "Struct_14112cb70_node layout");
static_assert(offsetof(Struct_14112cb70_node, child1) == 0x80, "Struct_14112cb70_node layout");
static_assert(offsetof(Struct_14112cb70_node, child0) == 0x88, "Struct_14112cb70_node layout");

// Struct_14112cb70_nodeState: hkpMoppAssemblerNodeInfo as used here; src: SHAPE
struct Struct_14112cb70_nodeState {
    unsigned char _pad_0[0x4];
    unsigned char inChunk;  // 04  // src: GUESS (confidence: medium) (set once a chunk generator is active)
};
static_assert(offsetof(Struct_14112cb70_nodeState, inChunk) == 0x04, "Struct_14112cb70_nodeState layout");

// Struct_14112cb70_rescale: hkpMoppAssemblerRescaleCommand; src: SHAPE
struct Struct_14112cb70_rescale {
    unsigned char rescale;  // 00
    unsigned char _pad_1[0x3];
    int value;  // 04
};
static_assert(sizeof(Struct_14112cb70_rescale) == 0x8, "Struct_14112cb70_rescale layout");

// Struct_14112cb70_childInfo: buffer for the node info of a child, filled by sub_14112e7b0; src: SHAPE
struct alignas(16) Struct_14112cb70_childInfo {
    unsigned char bytes[0x50];
};

// Struct_14112cb70_allocator: object with a vtable; src: SHAPE
struct Struct_14112cb70_allocator {
    void** vtbl;  // 00
};

// Struct_14112cb70_threadMemory: TLS memory router; src: SHAPE
struct Struct_14112cb70_threadMemory {
    unsigned char _pad_0[0x58];
    Struct_14112cb70_allocator* heap;  // 58
};
static_assert(offsetof(Struct_14112cb70_threadMemory, heap) == 0x58, "Struct_14112cb70_threadMemory layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

extern "C" void hkArrayUtil_reserveMore(void*** alloc, Struct_14112cb70_intArray* d, int elemSize);  // 140aa3780
extern "C" void* hkpMoppCodeGenerator_ctor(void* self, unsigned int size);  // 14112afe0
extern "C" void** hkpMoppCodeGenerator_dtor_2b050(void* self);  // 14112b050
extern "C" __int64 hkpMoppDefaultAssembler_initTopDown(Struct_14112cb70_assembler* self, Struct_14112cb70_node* node, Struct_14112cb70_nodeState* parent, Struct_14112cb70_nodeState* state, Struct_14112cb70_rescale* rescale);  // 14112c260
extern "C" unsigned __int64 hkpMoppDefaultAssembler_assembleCutAndTerminalCommand(Struct_14112cb70_assembler* self, Struct_14112cb70_node* node, Struct_14112cb70_nodeState* parent, Struct_14112cb70_nodeState* state);  // 14112c2d0
extern "C" int hkpMoppDefaultAssembler_assembleNonTerminalCommand(Struct_14112cb70_assembler* self, Struct_14112cb70_node* node, Struct_14112cb70_nodeState* parent, Struct_14112cb70_nodeState* state, Struct_14112cb70_rescale* rescale);  // 14112c360
extern "C" unsigned int hkpMoppDefaultAssembler_assembleJumpChunkCommand(Struct_14112cb70_assembler* self, Struct_14112cb70_node* node);  // 14112c460
extern "C" long long hkpMoppDefaultAssembler_addDataOffset(Struct_14112cb70_assembler* self, unsigned offset, int count);  // 14112e380: retail passes the full dword
extern "C" __int64 hkpMoppAssemblerNodeInfo_ctor(Struct_14112cb70_childInfo* out, Struct_14112cb70_nodeState* parent, Struct_14112cb70_node* node, void* settings);  // 14112e7b0
extern "C" unsigned copyCodeAndEmbedTerminals(Struct_14112cb70_chunks* chunks, void* code, Struct_14112cb70_codeGenerator* chunkCode, Struct_14112cb70_intArray* offsets);  // 14112ee80

extern "C" unsigned int DAT_14325a844;  // TLS index of the Havok memory router
extern "C" void** DAT_1420bce08;  // Havok container allocator (vtable pointer first)

extern "C" void sub_14112cb70(Struct_14112cb70_assembler* self /* src: GUESS (high) */, Struct_14112cb70_node* node /* src: GUESS (high) */,
                              Struct_14112cb70_nodeState* parent /* src: GUESS (high) */, Struct_14112cb70_nodeState* state /* src: GUESS (high) */,
                              int chunkId /* src: GUESS (high) */, Struct_14112cb70_intArray* offsets /* src: GUESS (high) */) {
    const int nodeChunk = node->chunkId;

    if (nodeChunk > 0 && !state->inChunk) {
        // This node starts its own chunk: assemble it into a fresh generator.
        Struct_14112cb70_codeGenerator* savedCode = self->code;
        Struct_14112cb70_chunkEntry* entry = &self->chunks->entries[nodeChunk];
        alignas(16) Struct_14112cb70_codeGenerator chunkCode;
        hkpMoppCodeGenerator_ctor(&chunkCode, entry->size);
        self->code = &chunkCode;
        state->inChunk = 1;

        Struct_14112cb70_intArray chunkOffsets;
        chunkOffsets.data = nullptr;
        chunkOffsets.size = 0;
        chunkOffsets.capacityAndFlags = 0x80000000;
        sub_14112cb70(self, node, parent, state, nodeChunk, &chunkOffsets);

        if (self->chunks->unk28) {
            unsigned int size = self->code->size + 5;
            hkpMoppDefaultAssembler_addDataOffset(self, size + ((0u - size) & 3), chunkOffsets.size);
        }

        hkMemoryRouter* memory = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Struct_14112cb70_allocator* heap = (Struct_14112cb70_allocator*)memory->heap;
        unsigned char* block = (unsigned char*)((void* (*)(Struct_14112cb70_allocator*, int))heap->vtbl[1])(heap, 0x30);
        ((Struct_14112cb70_a1*)block)->memSizeAndFlags = 0x30;
        void* code = hkpMoppCodeGenerator_ctor(block, entry->size);
        entry->code = code;
        copyCodeAndEmbedTerminals(self->chunks, code, self->code, &chunkOffsets);

        self->code->unk28 = 0;
        chunkOffsets.size = 0;
        if (chunkOffsets.capacityAndFlags >= 0) {
            ((void (*)(void*, void*, int))hkContainerHeapAllocator_s_alloc[4])(&hkContainerHeapAllocator_s_alloc, chunkOffsets.data,
                                                                               (chunkOffsets.capacityAndFlags & 0x3FFFFFFF) * 4);
        }
        chunkOffsets.data = nullptr;
        chunkOffsets.capacityAndFlags = 0x80000000;
        hkpMoppCodeGenerator_dtor_2b050(&chunkCode);
        self->code = savedCode;
        hkpMoppDefaultAssembler_assembleJumpChunkCommand(self, node);
        return;
    }

    if (node->isTerminal) {
        hkpMoppDefaultAssembler_assembleCutAndTerminalCommand(self, node, parent, state);
        Struct_14112cb70_terminal* terminal = node->terminal;
        if (offsets->size == (offsets->capacityAndFlags & 0x3FFFFFFF))
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc == nullptr ? nullptr : (void***)&hkContainerHeapAllocator_s_alloc, offsets, 4);
        offsets->data[offsets->size] = terminal->id;
        offsets->size++;
        return;
    }

    Struct_14112cb70_rescale rescale;
    rescale.rescale = 0;
    rescale.value = -1;
    hkpMoppDefaultAssembler_initTopDown(self, node, parent, state, &rescale);

    Struct_14112cb70_childInfo childInfo;
    Struct_14112cb70_node* child = node->child0;
    hkpMoppAssemblerNodeInfo_ctor(&childInfo, state, child, self->nodeSettings);
    sub_14112cb70(self, child, state, (Struct_14112cb70_nodeState*)&childInfo, chunkId, offsets);

    child = node->child1;
    hkpMoppAssemblerNodeInfo_ctor(&childInfo, state, child, self->nodeSettings);
    sub_14112cb70(self, child, state, (Struct_14112cb70_nodeState*)&childInfo, chunkId, offsets);

    hkpMoppDefaultAssembler_assembleNonTerminalCommand(self, node, parent, state, &rescale);
}
