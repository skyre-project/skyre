// name: AabbTreeRayCaster::CastRays  // src: GUESS (confidence: low) (Havok middleware; walks an AABB tree with a small node stack and hands groups of ray indices to the per-node caster)
// sub_14115cc00: casts a batch of rays against an AABB tree. It keeps a hit fraction (starting at 1.0) per ray, walks the tree with a
// 10-entry stack taken from the thread's LIFO allocator, and lets sub_14115d5b0 split the active ray indices between the two children of each node.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// one tree volume as the walker copies it (0x20 bytes); src: SHAPE (unk<offset>)
struct Struct_14115cc00_volume {
    unsigned char _pad_0[0x12];
    unsigned short unk12;  // 12  // src: GUESS (confidence: medium) (index of the first child node)
    unsigned char _pad_14[0x4];
    unsigned short unk18;               // 18  // zeroed when a volume is constructed
    unsigned short unk1A;               // 1A  // src: GUESS (confidence: medium) (index of the second child node, 0x7FFF = none)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14115cc00_volume) == 0x20, "Struct_14115cc00_volume layout");
static_assert(offsetof(Struct_14115cc00_volume, unk12) == 0x12, "unk12");
static_assert(offsetof(Struct_14115cc00_volume, unk18) == 0x18, "unk18");
static_assert(offsetof(Struct_14115cc00_volume, unk1A) == 0x1A, "unk1A");

// one entry of the traversal stack; src: SHAPE
struct Struct_14115cc00_entry {
    Struct_14115cc00_volume volume;     // 00
    const void* node;                   // 20  // src: GUESS (confidence: medium) (node looked up by index, null for the root)
    int side;                           // 28  // src: GUESS (confidence: medium) (which half of the index buffer holds its rays)
    int count;                          // 2C  // src: GUESS (confidence: medium) (number of rays that reach this node)
};
static_assert(sizeof(Struct_14115cc00_entry) == 0x30, "Struct_14115cc00_entry layout");

// the tree object; src: SHAPE
struct Struct_14115cc00_tree {
    unsigned char _pad_0[0x10];
    Struct_14115cc00_volume* rootNode;  // 10  // src: GUESS (confidence: medium) (root volume); name src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char nodeManager[0x8];  // 20  // src: GUESS (confidence: medium) (node storage, passed to the node lookup); name src: GUESS (medium)
};
static_assert(offsetof(Struct_14115cc00_tree, rootNode) == 0x10, "unk10");
static_assert(offsetof(Struct_14115cc00_tree, nodeManager) == 0x20, "unk20");

// thread LIFO allocator (hkLifoAllocator fields this code touches); src: SHAPE
struct Struct_14115cc00_lifo {
    unsigned char _pad_0[0x10];
    int unk10;  // 10  // slab size
    unsigned char _pad_14[0x4];
    char* unk18;                        // 18  // current position
    char* unk20;                        // 20  // slab end
    char* unk28;                        // 28
};
static_assert(sizeof(Struct_14115cc00_lifo) == 0x30, "Struct_14115cc00_lifo layout");
}

// Opaque_14115cc00_ray etc.: objects only passed on; src: SHAPE (opaque placeholder)
struct Opaque_14115cc00_ray;
struct Opaque_14115cc00_command;
struct Opaque_14115cc00_collector;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430
extern "C" const void* hkAabbTreeNodeManager_getNode_Aabb16_35e30(const void* nodes, unsigned int index);  // 141135e30
extern "C" void sub_14115d5b0(void* tree, void* volume, const void* node, void* rays, void* collectors, void* scratch,
                              void* commands, void* filter, float* fractions, int* indices, int count, int freeSlots,
                              int room0, int room1, int* out0, int* outCount0, int* out1, int* outCount1,
                              void* child0, void* child1);

extern "C" unsigned long DAT_14325a844;  // TLS index of the LIFO allocator
extern "C" void* DAT_1420bce08;  // memory router (first field is its vtable)

namespace {
const int kStackCapacity = 10;  // 0x200 / sizeof(entry)
const int kIndicesPerSide = 250;

static __forceinline Struct_14115cc00_lifo* Lifo() {
    return (Struct_14115cc00_lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
}

static __forceinline void* LifoAlloc(int size) {
    Struct_14115cc00_lifo* lifo = Lifo();
    char* p = lifo->unk18;
    char* end = p + size;
    if (size > lifo->unk10 || end > lifo->unk20)
        return hkLifoAllocator_allocateFromNewSlab(lifo, size);
    lifo->unk18 = end;
    return p;
}

static __forceinline void LifoFree(void* p, int size) {
    Struct_14115cc00_lifo* lifo = Lifo();
    const int aligned = (size + 0xF) & ~0xF;
    if (size > lifo->unk10 || (char*)p + aligned != lifo->unk18 || lifo->unk28 == (char*)p)
        hkLifoAllocator_slowBlockFree(lifo, p, aligned);
    else
        lifo->unk18 = (char*)p;
}

static __forceinline Struct_14115cc00_entry* PushSlot(Struct_14115cc00_entry* stack, int& size) {
    Struct_14115cc00_entry* slot = &stack[size++];
    if (slot)
        slot->volume.unk18 = 0;
    return slot;
}
}

extern "C" void sub_14115cc00(Struct_14115cc00_tree* tree /* src: GUESS (high) */, Opaque_14115cc00_ray* rays /* src: GUESS (high) */,
                              Opaque_14115cc00_command* commands /* src: GUESS (high) */, void* filter /* src: GUESS (high) */,
                              Opaque_14115cc00_collector* collectors /* src: GUESS (high) */, void* scratch /* src: GUESS (high) */,
                              int count /* src: GUESS (high) */) {
    if (!tree)
        return;

    // hit fraction of every ray, starts at 1.0
    float* fractions = nullptr;
    if (count)
        fractions = (float*)LifoAlloc((4 * count + 0x7F) & ~0x7F);
    int capacityAndFlags = (unsigned)count | 0x80000000u;
    for (int i = 0; i < count; ++i)
        fractions[i] = 1.0f;

    int counts[2] = {0, 0};
    int indices[2][kIndicesPerSide];

    Struct_14115cc00_entry* stack = (Struct_14115cc00_entry*)LifoAlloc(0x200);
    int size = 1;
    if (stack)
        stack[0].volume.unk18 = 0;
    stack[0].volume = *tree->rootNode;
    stack[0].node = nullptr;
    stack[0].side = 0;
    stack[0].count = count;
    for (int i = 0; i < count; ++i)
        indices[0][counts[0]++] = i;

    do {
        --size;
        alignas(16) Struct_14115cc00_entry entry = stack[size];  // 16-aligned like retail
        alignas(16) Struct_14115cc00_volume children[2];
        children[0].unk18 = 0;
        children[1].unk18 = 0;

        counts[entry.side] -= entry.count;
        const int used0 = counts[0];
        const int used1 = counts[1];
        alignas(16) int found[2];  // rays sent to each child; side by side and 16-aligned like retail
        sub_14115d5b0(tree, &entry.volume, entry.node, rays, collectors, scratch, commands, filter, fractions,
                      &indices[entry.side][counts[entry.side]], entry.count, kStackCapacity - size,
                      kIndicesPerSide - used0, kIndicesPerSide - used1, &indices[0][used0], &found[0],
                      &indices[1][used1], &found[1], &children[0], &children[1]);
        counts[0] = used0 + found[0];
        counts[1] = used1 + found[1];

        if (found[0]) {
            Struct_14115cc00_entry* slot = PushSlot(stack, size);
            slot->volume = children[0];
            slot->node = hkAabbTreeNodeManager_getNode_Aabb16_35e30(tree->nodeManager, entry.volume.unk12);
            slot->side = 0;
            slot->count = found[0];
        }
        if (found[1]) {
            Struct_14115cc00_entry* slot = PushSlot(stack, size);
            slot->volume = children[1];
            slot->node = entry.volume.unk1A == 0x7FFF ? nullptr : hkAabbTreeNodeManager_getNode_Aabb16_35e30(tree->nodeManager, entry.volume.unk1A);
            slot->side = 1;
            slot->count = found[1];
        }
    } while (size != 0);

    LifoFree(stack, 0x200);
    LifoFree(fractions, (4 * count + 0x7F) & ~0x7F);

    if (capacityAndFlags >= 0) {
        void** vtbl = (void**)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, int))vtbl[4])(&hkContainerHeapAllocator_s_alloc, fractions, (capacityAndFlags & 0x3FFFFFFF) * 4);
    }
}
