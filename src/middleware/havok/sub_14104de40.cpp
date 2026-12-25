// name: HavokNodeDispatch  // src: GUESS (confidence: low) (no name in the packet; a dispatch through vtable slot 46 of the owner, gated on a holder's link flag and a target's state byte)
// sub_14104de40: looks up the holder at owner->node->holder; when the link inside the holder (at holder+0x20) is valid,
// it follows the link's relative offset to a target whose state byte at 0x160 is not 5, then calls owner vtable slot 46
// with the request's id and flag. Otherwise it returns the holder pointer.

namespace {
// Struct_14104de40_owner: the object the function is called on; src: SHAPE (unk<offset>, class not known)
struct Struct_14104de40_owner {
    void** vtbl;  // 00
    unsigned char _pad_8[0x18];
    void* node;  // 20  Struct_14104de40_node*
};
static_assert(sizeof(Struct_14104de40_owner) == 0x28, "Struct_14104de40_owner layout");

// Struct_14104de40_node: holds the holder pointer; src: SHAPE (unk<offset>, class not known)
struct Struct_14104de40_node {
    unsigned char _pad_0[0x10];
    unsigned char* holder;  // 10
};
static_assert(sizeof(Struct_14104de40_node) == 0x18, "Struct_14104de40_node layout");

// Struct_14104de40_link: a link record; offsets are relative to the link itself; src: SHAPE (unk<offset>, class not known)
struct Struct_14104de40_link {
    unsigned char _pad_0[0x20];
    signed char relOffset;  // 20  added to the link's address to reach the target
    unsigned char _pad_21[0x7];
    unsigned char linkValid;  // 28  1 = the link is used
};
static_assert(sizeof(Struct_14104de40_link) == 0x29, "Struct_14104de40_link layout");

// Struct_14104de40_holder: the holder object; its link sits at 0x20; src: SHAPE (unk<offset>, class not known)
struct Struct_14104de40_holder {
    unsigned char _pad_0[0x20];
    Struct_14104de40_link link;  // 20
};
static_assert(sizeof(Struct_14104de40_holder) == 0x49, "Struct_14104de40_holder layout");

// Struct_14104de40_target: the object the link points to; src: SHAPE (unk<offset>, class not known)
struct Struct_14104de40_target {
    unsigned char _pad_0[0x160];
    unsigned char state160;  // 160  5 = skip the dispatch
};
static_assert(sizeof(Struct_14104de40_target) == 0x161, "Struct_14104de40_target layout");

// Struct_14104de40_request: the request passed in; src: SHAPE (unk<offset>, class not known)
struct Struct_14104de40_request {
    unsigned char _pad_0[0x10];
    unsigned int id;  // 10
    unsigned char _pad_14[0x4];
    int flag;  // 18  nonzero = the flag argument is true
};
static_assert(sizeof(Struct_14104de40_request) == 0x1C, "Struct_14104de40_request layout");
}

extern "C" long long sub_14104de40(Struct_14104de40_owner* self /* src: GUESS (high) */,
                                   Struct_14104de40_request* request /* src: GUESS (high) */) {
    Struct_14104de40_node* node = (Struct_14104de40_node*)self->node;
    unsigned char* holder = node ? node->holder : nullptr;
    Struct_14104de40_target* target = nullptr;
    if (holder) {
        Struct_14104de40_link* link = &((Struct_14104de40_holder*)holder)->link;
        if (link->linkValid == 1)
            target = (Struct_14104de40_target*)((char*)link + link->relOffset);
    }
    if (target && target->state160 != 5) {
        typedef long long (*DispatchFn)(void* self, unsigned int id, unsigned int zero, bool flag);
        const bool flag = request->flag != 0;
        void** vtbl = self->vtbl;
        const unsigned int id = request->id;
        return ((DispatchFn)vtbl[0x170 / 8])(self, id, 0u, flag);
    }
    return (long long)holder;
}
