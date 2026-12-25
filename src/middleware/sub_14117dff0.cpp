// name: MemoryHeapGroup::CollectStats  // src: GUESS (confidence: low) (locks the group, adds its own heap's footprint and used space when flag 0x1000 is set, then has every child in its list add its numbers; the name fits the Scaleform heap callees)
// sub_14117dff0: under the group's lock, adds this group's heap footprint and used space to the totals (when flag 0x1000 is set),
// then calls the collect virtual (slot 34) on each child in the intrusive list so each adds its own numbers.

namespace {
// Struct_14117dff0_stats: the totals a memory report collects into; src: SHAPE (known prefix, class not known)
struct Struct_14117dff0_stats {
    unsigned char _pad_0[0x40];
    unsigned long long footprint;       // 40  // src: GUESS (confidence: low) (bytes reserved, added to by the footprint call)
    unsigned long long usedSpace;       // 48  // src: GUESS (confidence: low) (bytes in use, added to by the used-space call)
};
static_assert(sizeof(Struct_14117dff0_stats) == 0x50, "Struct_14117dff0_stats layout");

// Struct_14117dff0_child: a node of the group's list; src: SHAPE (vtable first, next pointer at 10; class not known)
struct Struct_14117dff0_child {
    void** vtbl;  // 00
    unsigned char _pad_8[0x8];
    Struct_14117dff0_child* next;  // 10
};
static_assert(sizeof(Struct_14117dff0_child) == 0x18, "Struct_14117dff0_child layout");

// Struct_14117dff0_group: the fields this function uses of the group; src: SHAPE (known prefix, class not known)
struct Struct_14117dff0_group {
    unsigned char _pad_0[0x38];
    unsigned int flags;  // 38  // src: GUESS (confidence: low) (bit 0x1000 = this group's heap is counted)
    unsigned char _pad_3C[0x44];
    unsigned char listHeadNode[0x10];   // 80  // src: GUESS (confidence: low) (sentinel of the child list; its next pointer is at 90)
    Struct_14117dff0_child* childHead;  // 90  // src: GUESS (confidence: low) (first child of the list)
    unsigned char lock[0x28];           // 98  // src: GUESS (high) (CRITICAL_SECTION guarding the group)
    unsigned char _pad_C0[0x8];
    void* heap;  // C8  // src: GUESS (confidence: low) (heap the footprint and used-space calls read)
};
static_assert(sizeof(Struct_14117dff0_group) == 0xD0, "Struct_14117dff0_group layout");

typedef void (*CollectStatsFn)(void* self, Struct_14117dff0_stats* stats);
}

extern "C" __declspec(dllimport) void EnterCriticalSection(void* lock);  // kernel32 import
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* lock);  // kernel32 import
extern "C" unsigned long long GHeapPT_AllocEngine_GetFootprint(void* heap);  // 141193f30: Scaleform::HeapPT::AllocEngine::GetFootprint
extern "C" unsigned long long Scaleform_HeapPT_AllocEngine_GetUsedSpace(void* heap);  // 141194080: Scaleform::HeapPT::AllocEngine::GetUsedSpace

extern "C" void sub_14117dff0(Struct_14117dff0_group* group /* src: GUESS (high) */, Struct_14117dff0_stats* stats /* src: GUESS (high) */) {
    EnterCriticalSection(group->lock);
    if (group->flags & 0x1000) {
        stats->footprint += GHeapPT_AllocEngine_GetFootprint(group->heap);
        stats->usedSpace += Scaleform_HeapPT_AllocEngine_GetUsedSpace(group->heap);
    }
    Struct_14117dff0_child* sentinel = reinterpret_cast<Struct_14117dff0_child*>(group->listHeadNode);
    for (Struct_14117dff0_child* child = group->childHead; child != sentinel; child = child->next) {
        ((CollectStatsFn)child->vtbl[34])(child, stats);
    }
    LeaveCriticalSection(group->lock);
}
