// name: ReleaseBuf24Slot  // src: GUESS (confidence: low) (frees the pointee via sub_14051cf40, then sized-free of 8 bytes, nulls the slot)
// sub_14051d510: if (*pp) { release(*pp); free_sized(*pp, 8); } *pp = 0;

namespace {
// Struct_14051d510_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051d510_slot {
    void* buffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14051d510_slot) == 0x8, "Struct_14051d510_slot layout");
}

// Opaque_14051d510_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14051d510_buf;

struct Buf24;
extern "C" void BGSTerrainVisibilityData_dtor(void* pp);  // 14051cf40
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_14051d510(Struct_14051d510_slot* slot /* src: GUESS (medium) */) {
    Opaque_14051d510_buf* buf = (Opaque_14051d510_buf*)slot->buffer;  // src: GUESS (medium)
    if (buf) {
        BGSTerrainVisibilityData_dtor(buf);
        operator_delete_sized(buf, 8u);
        slot->buffer = 0;
    } else {
        slot->buffer = 0;
    }
}
