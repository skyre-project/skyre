// name: TESObjectREFR::RegisterNodesInRange  // src: GUESS (confidence: low) (recursive scene-graph walk; registers nodes whose index range contains a3 into a table via ReserveSl)
#include "global_names.h"  // global names

namespace {
// Struct_1401d4760_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d4760_table {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d4760_table) == 0x18, "Struct_1401d4760_table layout");
}

namespace {
struct Struct_1401d4760_runtimeType;
}

// Opaque_1401d4760_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d4760_owner;

namespace {
// Struct_1401d4760_runtimeType: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d4760_runtimeType {
    unsigned char _pad_0[0x8];
    Struct_1401d4760_runtimeType* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d4760_runtimeType) == 0x10, "Struct_1401d4760_runtimeType layout");
}

namespace {
// Struct_1401d4760_childList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d4760_childList {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401d4760_childList) == 0x128, "Struct_1401d4760_childList layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_14332e180[];
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    char* ctx;
};
}

// Recursive visitor: registers node a2 in a4's table when a3 is in its range, then recurses into children.
extern "C" void sub_1401d4760(Opaque_1401d4760_owner* owner /* src: GUESS (low) */, unsigned char* node /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_1401d4760_table* table /* src: GUESS (low) */) {
    if (node) {
        Struct_1401d4760_runtimeType* runtimeType /* src: GUESS (low) */ = (Struct_1401d4760_runtimeType*)(*(void* (**)(void*))(*(char**)node + 0x10))(node);
        if (runtimeType) {
            while (runtimeType != (void*)BSBlastNode_ms_RTTI) {
                runtimeType = runtimeType->next;
                if (!runtimeType)
                    goto LABEL_10;
            }
            if (index >= (unsigned)node[0x12A] && index <= (unsigned)node[0x12B]) {
                AllocFunctorLocal functor /* src: GUESS (low) */;
                functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                functor.ctx = (char*)table;
                unsigned slot /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(&table->count, &functor,
                                                                                        table->capacity, 8);
                if (slot != 0xFFFFFFFFu)
                    ((void**)table->entries)[slot] = node;
            }
        }
    LABEL_10: {
        Struct_1401d4760_childList* childList /* src: GUESS (medium) */ = (Struct_1401d4760_childList*)(*(void* (**)(void*))(*(char**)node + 0x18))(node);
        if (childList) {
            unsigned i /* src: GUESS (medium) */ = 0;
            if (childList->childCount) {
                do {
                    void** children /* src: GUESS (medium) */ = (void**)childList->children;
                    sub_1401d4760(owner, (unsigned char*)children[i], index, table);
                    i = i + 1;
                } while (i < childList->childCount);
            }
        }
    }
    }
}
