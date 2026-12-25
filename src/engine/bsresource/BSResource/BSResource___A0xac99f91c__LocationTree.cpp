// BSResource___A0xac99f91c__LocationTree: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0xac99f91c__LocationTree.h
#include "types/BSResource__Location.h"
#include "types/LocationTreeChildNode.h"
#include "types/BSResourceLocationTreeNode.h"
#include "types/BSResource___A0xac99f91c__LocationTree.h"

namespace {
// Struct_140ed13b0_firstChild: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed13b0_firstChild {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed13b0_firstChild) == 0x28, "Struct_140ed13b0_firstChild layout");
}

namespace {
// Struct_140ed16b0_firstChild: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed16b0_firstChild {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed16b0_firstChild) == 0x20, "Struct_140ed16b0_firstChild layout");
}
extern "C" void* vtbl_1417ff5b8[];
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
typedef int (*Fn)(void* self, void* path /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */, bool arg5 /* src: GUESS (low) */);
typedef int (*Fn)(void* self, void* a2, void* a3, void* a4, bool a5);

// sub_140ed0ce0  name: BSResource::`anonymous namespace'::LocationTree::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_140ed0ce0 -- BSResource::Location scalar-deleting dtor: set vtable, run the owned-cleanup slot if +8 set, free(0x20) on bit 0.
BSResource___A0xac99f91c__LocationTree* BSResource___A0xac99f91c__LocationTree::Destruct_140ed0ce0(char flags /* src: GUESS (high) */) {
    SKD_FN(140ed0ce0);
    *(void**)this = vtbl_1417ff5b8;
    if (((char*)this)[8]) {
        try {
            ((void (*)(void*))vtbl_1417ff5b8[2])(this);
        } catch (...) { throw; }
    }
    if (flags & 1) {
        try {
            operator_delete_sized(this, 0x20);
        } catch (...) { throw; }
    }
    return this;
}

// sub_140ed13b0  name: BSResource::`anonymous namespace'::LocationTree::DoCreateAsyncStream  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140ed13b0 -- LocationTree vtable slot: forward the request to the two child locations (+0x10 first,
// +0x18 second), calling their vtable slot 0x20. The first child is tried only when the path (a2) is
// non-null (a null path yields 2); if it returns 0 the answer is final, otherwise fall through to the
// second child. With no usable child the result stays 0 (or 2 for a null path).
int BSResource___A0xac99f91c__LocationTree::Lookup(void* path /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */, bool arg5 /* src: GUESS (low) */) {
    SKD_FN(140ed13b0);
    int status = 0;  // src: GUESS (medium)
    BSResourceLocationTreeNode* child1 = (BSResourceLocationTreeNode*)this->primaryLocation;  // src: GUESS (medium)
    if (child1) {
        if (path) {
            status = (*(Fn*)((Struct_140ed13b0_firstChild*)child1->firstChild)->unk20)(child1, path, arg3, arg4, arg5);
            if (!status) return status;
        } else {
            status = 2;
        }
    }
    LocationTreeChildNode* child2 = (LocationTreeChildNode*)this->fallbackLocation;  // src: GUESS (medium)
    if (child2) {
        if (path) return (*(Fn*)((Struct_140ed13b0_firstChild*)child2->vtbl)->unk20)(child2, path, arg3, arg4, arg5);
        return 2;
    }
    return status;  // src: GUESS (low)
}

// sub_140ed16b0  name: BSResource::`anonymous namespace'::LocationTree::DoCreateStream  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140ed16b0: forwards the request to two child locations (+0x10, then +0x18), each via vtable slot 0x18.
// A null path skips the first child and yields 2.
int BSResource___A0xac99f91c__LocationTree::LookupFile(void* path /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(140ed16b0);
    int result = 0;
    BSResourceLocationTreeNode* firstChild = (BSResourceLocationTreeNode*)this->primaryLocation;  // src: GUESS (medium)
    if (firstChild) {
        if (path) {
            result = ((int (*)(void*, void*, void*, void*, bool))(*(const BSResource__Location_vtbl**)firstChild)->DoCreateStream)(firstChild, path, ctx, extra, flag);
            // A non-zero first result is final; only zero falls through to the second child.
            if (!result) return result;
        } else {
            result = 2;
        }
    }
    LocationTreeChildNode* secondChild = (LocationTreeChildNode*)this->fallbackLocation;  // src: GUESS (medium)
    if (secondChild) {
        if (path) return ((int (*)(void*, void*, void*, void*, bool))(*(const BSResource__Location_vtbl**)secondChild)->DoCreateStream)(secondChild, path, ctx, extra, flag);
        return 2;
    }
    return result;
}
