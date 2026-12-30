// name: HasDescendantWithOwnerFlags  // src: GUESS (confidence: low) (recursive child walk over vt[3] node array, tests owner type-4 flags &0x7f in {2,3})
// sub_140285430 -- recursive tree search: returns true if node's "owner" (p1[8]->vt[18]()->[+0x20]->[+0x10]) is
// a type-4 object whose flags (+0x4c) &0x7f in {2,3}; otherwise recurse into children (vt[3]() -> +0x118 array, count +0x122).

namespace {
// Struct_140285430_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140285430_owner {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140285430_owner) == 0x8, "Struct_140285430_owner layout");
}

// Opaque_140285430_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140285430_child;

namespace {
// Struct_140285430_ownerInfo_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140285430_ownerInfo::unk20; class not known)
struct Struct_140285430_ownerInfo_unk20 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140285430_ownerInfo_unk20) == 0x18, "Struct_140285430_ownerInfo_unk20 layout");
}

namespace {
// Struct_140285430_ownerInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140285430_ownerInfo {
    unsigned char _pad_0[0x20];
    Struct_140285430_ownerInfo_unk20* link;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140285430_ownerInfo) == 0x28, "Struct_140285430_ownerInfo layout");
}

namespace {
// Struct_140285430_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140285430_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* collisionObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140285430_node) == 0x48, "Struct_140285430_node layout");
}

namespace {
// Struct_140285430_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140285430_children {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140285430_children) == 0x128, "Struct_140285430_children layout");
}

namespace {
// Struct_140285430_ownerObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140285430_ownerObj {
    unsigned char _pad_0[0x4C];
    unsigned int layerBits;  // 4C  src: GUESS (low)
    unsigned char _pad_50[0x110];
    unsigned char bodyType;  // 160  src: GUESS (low)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_140285430_ownerObj) == 0x168, "Struct_140285430_ownerObj layout");
}
extern "C" bool sub_140285430(Struct_140285430_node* node /* src: GUESS (medium) */);

extern "C" bool sub_140285430(Struct_140285430_node* node /* src: GUESS (medium) */) {
    if (!node)
        return false;

    Struct_140285430_owner* owner = (Struct_140285430_owner*)node->collisionObject;  // src: GUESS (medium)
    if (owner) {
        Struct_140285430_ownerInfo* ownerInfo = (Struct_140285430_ownerInfo*)((char* (*)(void*))((void**)owner->unk00)[18])(owner);  // src: GUESS (medium)
        if (ownerInfo && ownerInfo->link) {
            Struct_140285430_ownerObj* ownerObj = (Struct_140285430_ownerObj*)ownerInfo->link->unk10;  // src: GUESS (low)
            if (ownerObj && ownerObj->bodyType == 4) {
                // type-4 owner whose low flag bits are 2 or 3
                if (((ownerObj->layerBits) & 0x7f) - 2u < 2u)
                    return true;
            }
        }
    }

    Struct_140285430_children* children = (Struct_140285430_children*)((char* (*)(void*))((void**)node->unk00)[3])(node);  // src: GUESS (medium)
    if (!children)
        return false;
    unsigned int idx = 0;  // src: GUESS (high)
    if (idx < children->childCount) {
        do {
            Opaque_140285430_child* child = (Opaque_140285430_child*)((char**)children->children)[(size_t)idx];  // src: GUESS (medium)
            if (sub_140285430((Struct_140285430_node*)child))
                return true;
            idx++;
        } while (idx < children->childCount);
    }
    return false;
}
