// name: ReleaseOwnedChild  // src: GUESS (confidence: medium) (finalizes and sized-frees the object at +0x10 0x28 bytes, then nulls the slot)
// sub_140186120: if a1->+0x10 non-null, finalize it and sized-free it (0x28), then null the slot.

// Opaque_140186120_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140186120_child;

namespace {
// Struct_140186120_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140186120_self {
    unsigned char _pad_0[0x10];
    void* patrolData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140186120_self) == 0x18, "Struct_140186120_self layout");
}
extern "C" unsigned int PatrolRefData_dtor(void* obj /* src: GUESS (low) */);  // 1404a1270
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140186120(Struct_140186120_self* self /* src: GUESS (medium) */) {
    Opaque_140186120_child* child = (Opaque_140186120_child*)self->patrolData;  // src: GUESS (medium) slot at +0x10 holds an owned object
    if (child) {
        PatrolRefData_dtor(child);
        // sized free of the 0x28-byte child object
        operator_delete_sized(child, 0x28);
        self->patrolData = 0;
    } else {
        self->patrolData = 0;
    }
}
