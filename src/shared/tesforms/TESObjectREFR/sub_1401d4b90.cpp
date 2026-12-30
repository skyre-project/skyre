// name: TESObjectREFR::CollectNodesInIndexRange  // src: GUESS (confidence: low) (recursive child walk; registers obj into table when index is in [obj+0x12A, obj+0x12B]; uses BSTArra)
// Recursive walk: register object into a4 table if index in range, then recurse over children.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Struct_1401d4b90_listHead;
}

// Opaque_1401d4b90_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d4b90_ctx;

namespace {
// Struct_1401d4b90_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d4b90_listHead {
    unsigned char _pad_0[0x8];
    Struct_1401d4b90_listHead* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d4b90_listHead) == 0x10, "Struct_1401d4b90_listHead layout");
}

namespace {
// Struct_1401d4b90_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d4b90_children {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401d4b90_children) == 0x128, "Struct_1401d4b90_children layout");
}

namespace {
// Struct_1401d4b90_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d4b90_table {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d4b90_table) == 0x18, "Struct_1401d4b90_table layout");
}

extern "C" char DAT_14332e1a0[];
extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void sub_1401d4b90(Opaque_1401d4b90_ctx* ctx /* src: GUESS (low) */, unsigned char* obj /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_1401d4b90_table* table /* src: GUESS (medium) */);

namespace {
struct FunctorLocal {
    void* vt;
    void* p;
};
}

extern "C" void sub_1401d4b90(Opaque_1401d4b90_ctx* ctx /* src: GUESS (low) */, unsigned char* obj /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_1401d4b90_table* table /* src: GUESS (medium) */) {
    if (!obj)
        return;
    Struct_1401d4b90_listHead* listHead = (Struct_1401d4b90_listHead*)(*(void* (**)(void*))(*(char**)obj + 0x10))(obj);  // src: GUESS (medium)
    if (listHead) {
        while ((char*)listHead != BSDamageStage_ms_RTTI) {
            listHead = listHead->next;
            if (!listHead)
                goto LABEL_10;
        }
        // Register this object in the table when its index falls in the [0x12A, 0x12B] range.
        if (index >= obj[0x12A] && index <= obj[0x12B]) {
            FunctorLocal f;  // src: GUESS (medium)
            f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.p = table;
            unsigned slot = BSTArrayBase_AddUninitialized(&table->count, &f,  // src: GUESS (low)
                                                          table->capacity, 8);  // src: GUESS (medium)
            if (slot != 0xFFFFFFFF)
                (((void**)table->entries))[slot] = obj;
        }
    }
LABEL_10: {
    Struct_1401d4b90_children* children = (Struct_1401d4b90_children*)(*(void* (**)(void*))(*(char**)obj + 0x18))(obj);  // src: GUESS (medium)
    if (children) {
        unsigned i = 0;  // src: GUESS (medium)
        if (i < children->childCount) {
            do {
                sub_1401d4b90(ctx, *(unsigned char**)((char*)children->children + i * 8), index, table);
                i = i + 1;
            } while (i < children->childCount);
        }
    }
}
}
