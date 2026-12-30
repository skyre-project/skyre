// name: BSVisit::TraverseScenegraphGeometries<BSMultiIndexTriShapeUtils::DoClearMultiIndexData>  // src: FO4_PDB (??$TraverseScenegraphGeometries@VDoClearMultiIndexData@BSMultiIndexTriShapeUtils@@@BSVisit@@YA?AW4BSVisitControl@0@PEAVNiAVObject@@AEAVDoClearMultiIndexData@BSMultiIndexTriShapeUtils@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 14.4, 5.6 above the next one)
// sub_141534760: recursively traverses node hierarchy and calls sub_1415752e0 on matching objects.
#include "types/BSMultiIndexTriShape.h"
#include "skd_ints.h"

// Opaque_141534760_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141534760_child;

namespace {
// Struct_141534760_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141534760_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141534760_node) == 0x128, "Struct_141534760_node layout");
}

extern "C" int sub_141534760(char* self /* src: GUESS (medium) */, __int64 ctx /* src: GUESS (low) */) {
    int res = 0;  // src: GUESS (medium) child traversal result, 1 stops the loop
    if (!self) {
        return 0;
    }

    char* obj = (*(char*(__fastcall**)(char*))(*(char**)self + 0x38))(self);  // src: GUESS (medium) object from vfunc 0x38
    if (obj) {
        BSMultiIndexTriShape* sub = (BSMultiIndexTriShape*)((*(char*(__fastcall**)(char*))(*(char**)obj + 0x1A8))(obj));  // src: GUESS (medium) sub-object from vfunc 0x1A8
        if (sub) {
            sub->RemoveAdditionalTriList();
        }
        return 0;
    }

    Struct_141534760_node* node = (Struct_141534760_node*)(*(char*(__fastcall**)(char*))(*(char**)self + 0x18))(self);  // src: GUESS (medium) node from vfunc 0x18
    if (!node) {
        return 0;
    }

    unsigned int i = 0;  // src: GUESS (high) loop index
    unsigned int count = node->count;  // src: GUESS (medium) child count, 16-bit field at 0x122
    if (!count) {
        return 0;
    }

    s64 offset = 0;  // src: GUESS (high) byte offset into child array, step 8
    do {
        if (res == 1) {
            break;
        }
        Opaque_141534760_child* child = (Opaque_141534760_child*)*(char**)((char*)node->children + offset);  // src: GUESS (medium) child pointer array at 0x118
        res = sub_141534760((char*)child, ctx);
        ++i;
        offset += 8;
    } while (i < count);

    return res;
}
