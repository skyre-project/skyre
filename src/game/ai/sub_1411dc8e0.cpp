// name: PathingTaskData::`scalar deleting destructor'  // src: GUESS (confidence: low) (does what PathingTaskData::Clear (sub_1411d7300) does, then frees the object; that name is a guess too)
// sub_1411dc8e0: destroys the two lists that a path-finding task works on, and frees the object if asked to.
#include "game_memory.h"
#include "types/_nested.h"

extern "C" void BSVirtualPathingNode_dtor(void* location);  // 141203690: destroys an item of the first list
extern "C" void BSPathingNode_dtor(void* node);  // 141203e30: BSPathingNode::~BSPathingNode
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* smallArray);  // 140ce2900: frees the memory of a BSTSmallArray
extern "C" void BSTArrayHeapAllocator_Deallocate(void* array);  // 140ce0ed0: BSTArrayHeapAllocator::Deallocate
extern "C" void BSTArray_dtor_dc6f0(void* array);  // 1411dc6f0: destructor of the second list
extern "C" void sub_1411dc770(void* smallArray);  // destructor of the first list
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c: operator delete

namespace {
const unsigned int kAllocationTag_Pathfinding = 0x4E;  // src: GUESS (confidence: medium) (all path-finding code runs under it)

struct Struct_1411dc8e0_location {
    unsigned char unk00[0x38];
};
struct Struct_1411dc8e0_node {  // BSPathingNode
    unsigned char unk00[0x48];
};

// BSTSmallArray with room for two items; src: SHAPE
struct Struct_1411dc8e0_locations {
    int capacity;  // 00  its sign bit: the items are in the array itself
    unsigned int _pad_04;
    union {
        Struct_1411dc8e0_location* heap;       // 08
        Struct_1411dc8e0_location inPlace[2];  // 08
    };
    unsigned int size;  // 78
    unsigned int _pad_7C;

    __forceinline Struct_1411dc8e0_location* Items() { return capacity < 0 ? inPlace : heap; }
};
static_assert(sizeof(Struct_1411dc8e0_locations) == 0x80, "Struct_1411dc8e0_locations layout");

// src: SHAPE (the object sub_1411d7300 clears)
struct Struct_1411dc8e0_task {
    unsigned long long unk00;                     // 00
    Struct_1411dc8e0_locations locations;         // 08
    long long unk88;                              // 88  -1: none
    clib::BSTArray<Struct_1411dc8e0_node> nodes;  // 90
    unsigned short unkA8;                         // A8
    unsigned char _pad_AA[6];

    __forceinline void Clear() {
        game::AllocationTag tag(kAllocationTag_Pathfinding);
        if (locations.Items()) {
            Struct_1411dc8e0_location* location = locations.Items();
            for (unsigned long long left = locations.size; left; --left)
                BSVirtualPathingNode_dtor(location++);
            BSTSmallArrayHeapAllocatorCore_Deallocate(&locations);
            locations.size = 0;
        }
        if (nodes.items) {
            Struct_1411dc8e0_node* node = nodes.items;
            for (unsigned long long left = nodes.size; left; --left)
                BSPathingNode_dtor(node++);
            BSTArrayHeapAllocator_Deallocate(&nodes);
            nodes.size = 0;
        }
        unk88 = -1;
        unkA8 = 0;
    }
};
static_assert(sizeof(Struct_1411dc8e0_task) == 0xB0, "Struct_1411dc8e0_task layout");
}

extern "C" Struct_1411dc8e0_task* sub_1411dc8e0(Struct_1411dc8e0_task* task /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (high) */) {
    task->Clear();
    BSTArray_dtor_dc6f0(&task->nodes);
    sub_1411dc770(&task->locations);
    if (flags & 1)
        operator_delete_sized(task, sizeof(Struct_1411dc8e0_task));
    return task;
}
