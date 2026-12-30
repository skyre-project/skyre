// name: BSTBTreePolicy<unsigned __int64,AStarNode<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle> *,AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>::MapEntry,BSTObjectArenaHeapAlloc,2048,0>::IterateNode<<lambda_e835a7fe588b4379897ac3689c5e6257> >  // src: FO4_PDB (??$IterateNode@V<lambda_e835a7fe588b4379897ac3689c5e6257>@@@?$BSTBTreePolicy@_KPEAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@UMapEntry@?$AStarSearch@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@$02@@UBSTObjectArenaHeapAlloc@@$0IAA@$0A@@@CA?AW4ForEachResult@BSContainer@@PEBUNode@0@AEBV<lambda_e835a7fe588b4379897ac3689c5e6257>@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.1, 6.5 above the next one)
// sub_1411fffb0: grow a2's 16-byte entry array if needed, then append (ptr,word) pairs for each live slot of a1's 0x18-stride table.
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
struct Struct_1411fffb0_slotRef;
}
namespace {
// Struct_1411fffb0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411fffb0_slot {
    unsigned char _pad_0[0x8];
    Struct_1411fffb0_slotRef* slotRef;    // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411fffb0_slot) == 0x18, "Struct_1411fffb0_slot layout");
}

// Opaque_1411fffb0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411fffb0_ptr;

namespace {
// Struct_1411fffb0_dest: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411fffb0_dest {
    void* navmesh;                        // 00  src: GUESS (low)
    unsigned short triangleIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1411fffb0_dest) == 0x10, "Struct_1411fffb0_dest layout");
}

namespace {
// Struct_1411fffb0_slotRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411fffb0_slotRef {
    unsigned char _pad_0[0x8];
    void* navmesh;                        // 08  src: GUESS (low)
    unsigned short triangleIndex;               // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_1411fffb0_slotRef) == 0x18, "Struct_1411fffb0_slotRef layout");
}

namespace {
// Struct_1411fffb0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411fffb0_table {
    unsigned char _pad_0[0x4C];
    unsigned int capacity;                 // 4C  src: GUESS (medium)
    unsigned int freeCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x14];
    void* slots;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1411fffb0_table) == 0x70, "Struct_1411fffb0_table layout");
}
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

struct IAllocatorFunctor {
    void** vt;
    void* owner;
};

// Known name: BSTArrayBase::ReserveSlot
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
// Known name: BSTArray_ResizeCapacity
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

extern "C" char sub_1411fffb0(Struct_1411fffb0_table* table /* src: GUESS (medium) */, clib::BSScrapArray<void>* list /* src: GUESS (medium) */) {
    unsigned capacity = list->capacity;  // src: GUESS (medium)
    unsigned required = list->size + table->capacity - table->freeCount;  // src: GUESS (medium)
    if (required > capacity) {
        IAllocatorFunctor grow;  // src: GUESS (low)
        grow.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        grow.owner = list;
        BSTArrayBase_SetAllocSize(&list->size, &grow, capacity, required, 0x10);  // src: GUESS (low)
    }
    Struct_1411fffb0_slot* slot = 0;  // src: GUESS (medium)
    char* slotEnd = 0;  // src: GUESS (medium)
    char* slots = (char*)table->slots;  // src: GUESS (medium)
    if (slots) {
        slotEnd = slots + 0x18 * (size_t)table->capacity;
        bool found = false;  // src: GUESS (medium)
        slot = (Struct_1411fffb0_slot*)slots;
        do {
            if ((char*)slot >= slotEnd) break;
            if (slot->next)
                found = true;
            else
                ++slot;
        } while (!found);
    }
    for (;;) {
        char* slotsNow = (char*)table->slots;  // src: GUESS (medium)
        char* end = slotsNow ? slotsNow + 0x18 * (size_t)table->capacity : 0;  // src: GUESS (medium)
        if ((char*)slot == end) break;
        Struct_1411fffb0_slotRef* slotRef = 0;  // src: GUESS (medium)
        if (slot) slotRef = slot->slotRef;
        Opaque_1411fffb0_ptr* ptr = (Opaque_1411fffb0_ptr*)slotRef->navmesh;  // src: GUESS (medium)
        unsigned short word = slotRef->triangleIndex;  // src: GUESS (medium)
        IAllocatorFunctor append;  // src: GUESS (low)
        append.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        append.owner = list;
        unsigned newIndex = BSTArrayBase_AddUninitialized(&list->size, &append, list->capacity, 0x10);  // src: GUESS (medium)
        append.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
        if (newIndex != 0xFFFFFFFFu) {
            Struct_1411fffb0_dest* dest = &((Struct_1411fffb0_dest*)list->data)[(size_t)newIndex];  // src: GUESS (medium)
            dest->navmesh = ptr;
            dest->triangleIndex = word;
        }
        do {
            ++slot;
        } while ((char*)slot < slotEnd && slot->next == 0);
    }
    return 1;
}
