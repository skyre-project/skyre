// name: BSTArray_BSFixedString_DestructRange  // src: GUESS (confidence: medium) (loops over count slots from start calling a per-slot function; resize caller suggests element teardo)
// sub_140582580 -- for n consecutive slots of the pointer array at *self starting at index `start`,
// call sub_140eb1100 on each slot address.

namespace {
// Struct_140582580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140582580_self {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140582580_self) == 0x8, "Struct_140582580_self layout");
}

extern "C" void BSFixedString_Release(void* slot);  // 140eb1100

extern "C" void sub_140582580(Struct_140582580_self* self, unsigned int start /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */) {
    if (count == 0) return;
    void** slot = (void**)(&((unsigned long long*)self->entries)[(unsigned long long)start]);  // src: GUESS (high) slot address = base + index * 8
    do {
        BSFixedString_Release(slot);
        ++slot;
        --count;
    } while (count != 0);
}
