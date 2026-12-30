// name: CollectNodesInRange  // src: GUESS (confidence: low) (recurses NiNode children, filters by a3 within node's min/max range, appends matches via ReserveSlot)
// sub_1401d49c0: recursive walk of a2's child tree; registers nodes in the a4 array when a3 is in range.
#include "global_names.h"  // global names

namespace {
// Struct_1401d49c0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d49c0_cursor {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d49c0_cursor) == 0x10, "Struct_1401d49c0_cursor layout");
}

namespace {
// Struct_1401d49c0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d49c0_result {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d49c0_result) == 0x18, "Struct_1401d49c0_result layout");
}

// Opaque_1401d49c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d49c0_ctx;

namespace {
// Struct_1401d49c0_childList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d49c0_childList {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401d49c0_childList) == 0x128, "Struct_1401d49c0_childList layout");
}
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void sub_1401d49c0(Opaque_1401d49c0_ctx* a1, unsigned char* node, unsigned a3, Struct_1401d49c0_result* a4);
extern "C" char DAT_14332e190[];
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    char* p;
    ~Functor() {}
};
}

extern "C" void sub_1401d49c0(Opaque_1401d49c0_ctx* ctx /* src: GUESS (low) */, unsigned char* node /* src: GUESS (medium) */, unsigned value /* src: GUESS (low) */, Struct_1401d49c0_result* result /* src: GUESS (low) */) {
    if (!node)
        return;
    {
        Struct_1401d49c0_cursor* cursor = (Struct_1401d49c0_cursor*)(*(void* (**)(void*))(*(char**)node + 0x10))(node);  // src: GUESS (low)
        if (cursor) {
            while ((char*)cursor != BSDebrisNode_ms_RTTI) {
                cursor = (Struct_1401d49c0_cursor*)cursor->next;
                if (!cursor)
                    goto LABEL_10;
            }
            // Only register the node when value falls inside its min/max range.
            if (value >= node[0x12A] && value <= node[0x12B]) {
                Functor f;
                f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                f.p = (char*)result;
                unsigned slot = BSTArrayBase_AddUninitialized(&result->count, &f,  // src: GUESS (low)
                                                              result->capacity, 8);  // src: GUESS (low)
                if (slot != 0xFFFFFFFFu)
                    *(unsigned char**)(*(char**)result + 8 * (unsigned long long)slot) = node;
            }
        }
    }
LABEL_10: {
    Struct_1401d49c0_childList* childList = (Struct_1401d49c0_childList*)(*(void* (**)(void*))(*(char**)node + 0x18))(node);  // src: GUESS (low)
    if (childList) {
        unsigned i = 0;  // src: GUESS (medium)
        if (childList->childCount) {
            do {
                sub_1401d49c0(ctx, ((unsigned char**)childList->children)[(unsigned long long)i], value, result);
                i = i + 1;
            } while (i < childList->childCount);
        }
    }
}
}
