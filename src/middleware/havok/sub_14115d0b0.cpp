// name: hkcdAabbTree ray-bundle traversal  // src: GUESS (confidence: low) (walks a tree with an explicit node stack, splitting a list of ray ids per child; called from the ray-cast job sub_141126b40)
// sub_14115d0b0: casts a batch of rays against an AABB tree. It keeps a stack of up to 10 nodes, each with the ids of the
// rays that still touch it, lets sub_14115dd90 split those ids into the two children, and pushes the children that got rays.
#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

// Opaque_14115d0b0_ray: the rays, only passed on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_14115d0b0_ray;
// Opaque_14115d0b0_command: the ray cast commands, only passed on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_14115d0b0_command;
// Opaque_14115d0b0_collector: the hit collectors, only passed on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_14115d0b0_collector;

namespace {

// Struct_14115d0b0_lifo: the thread's stack (LIFO) allocator as TlsGetValue returns it; src: SHAPE (fields as the inlined allocate/free use them)
struct Struct_14115d0b0_lifo {
    unsigned char _pad_0[0x10];
    int slabSize;  // 10  // src: GUESS (confidence: high) (largest block served inline)
    unsigned char _pad_14[0x4];
    char* cur;                          // 18  // src: GUESS (confidence: high) (bumped on allocate, reset on free)
    char* end;                          // 20  // src: GUESS (confidence: high)
    char* firstNonLifoEnd;              // 28  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_14115d0b0_lifo) == 0x30, "Struct_14115d0b0_lifo layout");
static_assert(offsetof(Struct_14115d0b0_lifo, cur) == 0x18, "cur");

// Struct_14115d0b0_node: a tree node as it is copied around; src: SHAPE (unk<offset>)
struct Struct_14115d0b0_node {
    __m128 unk00;                       // 00
    __m128 unk10;                       // 10
    union {
        std::uint32_t unk20Low;         // 20
        std::uint64_t unk20;            // 20
        std::uint16_t unk20Words[4];    // 20  [1] = first child index  // src: GUESS (confidence: medium)
    };
    std::uint16_t unk28;                // 28  zeroed by the constructor
    std::uint16_t unk2A;                // 2A  second child index, 0x7FFF = none  // src: GUESS (confidence: medium)
    unsigned char _pad_2C[0x4];
    Struct_14115d0b0_node() : unk28(0) {}
};
static_assert(sizeof(Struct_14115d0b0_node) == 0x30, "Struct_14115d0b0_node layout");
static_assert(offsetof(Struct_14115d0b0_node, unk28) == 0x28, "unk28");
static_assert(offsetof(Struct_14115d0b0_node, unk2A) == 0x2A, "unk2A");

// Struct_14115d0b0_entry: one slot of the traversal stack; src: SHAPE (unk<offset>)
struct Struct_14115d0b0_entry {
    Struct_14115d0b0_node node;         // 00
    void* nodeData;                        // 30  node data looked up from the tree  src: GUESS (medium)
    int side;                           // 38  which half of the id buffer holds its rays  // src: GUESS (confidence: medium)
    int count;                          // 3C  number of ray ids  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_14115d0b0_entry) == 0x40, "Struct_14115d0b0_entry layout");
static_assert(offsetof(Struct_14115d0b0_entry, side) == 0x38, "side");

// Struct_14115d0b0_tree: the tree; src: SHAPE (unk<offset>)
struct Struct_14115d0b0_tree {
    unsigned char _pad_0[0x10];
    Struct_14115d0b0_node* root;  // 10  root node  // src: GUESS (confidence: medium); name src: GUESS (medium)
    unsigned char _pad_18[0x8];
    std::uint64_t nodeStorage;  // 20  node storage passed to the lookup  src: GUESS (medium)
};
static_assert(sizeof(Struct_14115d0b0_tree) == 0x28, "Struct_14115d0b0_tree layout");

}  // namespace

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Struct_14115d0b0_lifo* self, int numBytes);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Struct_14115d0b0_lifo* self, void* p, int numBytes);  // 140aa3430
extern "C" void* hkAabbTreeNodeManager_getNode_Size48(void* nodes, unsigned int index);  // 141135e70
extern "C" void sub_14115dd90(Struct_14115d0b0_tree* tree, Struct_14115d0b0_node* node, void* nodeData,
                              Opaque_14115d0b0_ray* rays, Opaque_14115d0b0_collector* collectors, void* scratch,
                              Opaque_14115d0b0_command* commands, void* filter, float* fractions, int* ids, int numIds,
                              int stackSlotsLeft, int capacity0, int capacity1, int* out0, int* outCount0, int* out1,
                              int* outCount1, Struct_14115d0b0_node* child0, Struct_14115d0b0_node* child1);

extern "C" unsigned long DAT_14325a844;  // TLS index of the memory router
extern "C" void* DAT_1420bce08;  // container heap allocator (first qword = vtable)

namespace {

const int kStackEntries = 10;  // src: GUESS (confidence: high) (0x280 bytes / 0x40)
const int kIdsPerSide = 250;  // src: GUESS (confidence: high) (the id buffer is two halves of 250)

__forceinline Struct_14115d0b0_lifo* ThreadLifo() {
    return (Struct_14115d0b0_lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
}

__forceinline void* LifoAlloc(int numBytesIn) {
    Struct_14115d0b0_lifo* lifo = ThreadLifo();
    const int numBytes = (numBytesIn + 15) & ~15;
    char* cur = lifo->cur;
    char* next = cur + numBytes;
    if (numBytesIn > lifo->slabSize || next > lifo->end)
        return hkLifoAllocator_allocateFromNewSlab(lifo, numBytes);
    lifo->cur = next;
    return cur;
}

__forceinline void LifoFree(void* p, int numBytesIn) {
    Struct_14115d0b0_lifo* lifo = ThreadLifo();
    const int numBytes = (numBytesIn + 15) & ~15;
    if (numBytesIn > lifo->slabSize || (char*)p + numBytes != lifo->cur || lifo->firstNonLifoEnd == (char*)p) {
        hkLifoAllocator_slowBlockFree(lifo, p, numBytes);
        return;
    }
    lifo->cur = (char*)p;
}

__forceinline void CopyNode(Struct_14115d0b0_node& dst, const Struct_14115d0b0_node& src) {
    dst.unk00 = src.unk00;
    dst.unk10 = src.unk10;
    dst.unk20 = src.unk20;
    dst.unk28 = src.unk28;
    dst.unk2A = src.unk2A;
}

__forceinline Struct_14115d0b0_entry* PushEntry(Struct_14115d0b0_entry* stack, int& size) {
    Struct_14115d0b0_entry* entry = &stack[size++];
    if (entry)
        entry->node.unk28 = 0;
    return entry;
}

typedef void (*BufFreeFn)(void* self, void* p, int numBytes);

}  // namespace

extern "C" void sub_14115d0b0(Struct_14115d0b0_tree* tree /* src: GUESS (high) */, Opaque_14115d0b0_ray* rays /* src: GUESS (medium) */,
                              Opaque_14115d0b0_command* commands /* src: GUESS (medium) */, void* filter /* src: GUESS (medium) */,
                              Opaque_14115d0b0_collector* collectors /* src: GUESS (medium) */, void* scratch /* src: GUESS (medium) */,
                              int count /* src: GUESS (high) */) {
    if (!tree)
        return;

    // Local array of hit fractions, all starting at 1.
    const int fractionBytes = (count * 4 + 0x7F) & ~0x7F;
    float* fractions = count ? (float*)LifoAlloc(fractionBytes) : nullptr;
    const int capacityAndFlags = count | (int)0x80000000;
    for (int i = 0; i < count; ++i)
        fractions[i] = 1.0f;

    int counts[2] = {0, 0};
    Struct_14115d0b0_entry* stack = (Struct_14115d0b0_entry*)LifoAlloc(kStackEntries * (int)sizeof(Struct_14115d0b0_entry));
    int size = 1;
    if (stack)
        stack[0].node.unk28 = 0;
    const Struct_14115d0b0_node* root = tree->root;
    stack[0].node.unk00 = root->unk00;
    stack[0].node.unk10 = root->unk10;
    static_cast<volatile std::uint32_t&>(stack[0].node.unk20Low) = root->unk20Low;
    stack[0].node.unk20 = root->unk20;
    stack[0].node.unk28 = root->unk28;
    stack[0].node.unk2A = root->unk2A;
    stack[0].nodeData = nullptr;
    stack[0].side = 0;
    stack[0].count = count;

    int ids[2 * kIdsPerSide];
    if (count > 0) {
        int numIds = 0;
        for (int i = 0; i < count; ++i)
            ids[numIds++] = i;
        counts[0] = numIds;
    }

    do {
        --size;
        Struct_14115d0b0_entry current = stack[size];
        Struct_14115d0b0_node children[2];
        const int side = current.side;
        const int numIds = current.count;
        counts[side] -= numIds;
        const int count0 = counts[0];
        const int count1 = counts[1];
        alignas(16) int outCount[2];  // ids sent to each child; side by side and 16-aligned like retail
        sub_14115dd90(tree, &current.node, current.nodeData, rays, collectors, scratch, commands, filter, fractions,
                      &ids[side * kIdsPerSide + counts[side]], numIds, kStackEntries - size, kIdsPerSide - count0,
                      kIdsPerSide - count1, &ids[count0], &outCount[0], &ids[kIdsPerSide + count1], &outCount[1],
                      &children[0], &children[1]);
        counts[0] = count0 + outCount[0];
        counts[1] = count1 + outCount[1];

        if (outCount[0]) {
            Struct_14115d0b0_entry* entry = PushEntry(stack, size);
            CopyNode(entry->node, children[0]);
            entry->nodeData = hkAabbTreeNodeManager_getNode_Size48(&tree->nodeStorage, current.node.unk20Words[1]);
            entry->side = 0;
            entry->count = outCount[0];
        }
        if (outCount[1]) {
            Struct_14115d0b0_entry* entry = PushEntry(stack, size);
            CopyNode(entry->node, children[1]);
            entry->nodeData = current.node.unk2A == 0x7FFF ? nullptr : hkAabbTreeNodeManager_getNode_Size48(&tree->nodeStorage, current.node.unk2A);
            entry->side = 1;
            entry->count = outCount[1];
        }
    } while (size != 0);

    LifoFree(stack, kStackEntries * (int)sizeof(Struct_14115d0b0_entry));
    LifoFree(fractions, (count * 4 + 0x7F) & ~0x7F);
    if (capacityAndFlags >= 0)
        ((BufFreeFn)((void**)hkContainerHeapAllocator_s_alloc)[4])(&hkContainerHeapAllocator_s_alloc, fractions, (capacityAndFlags & 0x3FFFFFFF) << 2);
}
