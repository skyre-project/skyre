// name: DestroyElementArray  // src: GUESS (confidence: low) (loops destroying 0x50-byte elements, frees storage, zeroes count, tail-calls base cleanup)
// sub_141211450 -- clears a {data, ?, count@+0x10} array whose 0x50-byte elements start 8 bytes in:
// destroys each element (sub_1411b6ab0), frees the storage via sub_140ce0ed0, zeroes the count, then
// runs the (empty) sub_140ce0ca0 on the count slot and tail-calls the base cleanup sub_140ce0f30(this).
#include "bst_item_array.h"
#include "types/_nested.h"
extern "C" void BSPathingLocation_dtor_b6ab0(void* p) throw(...);  // 1411b6ab0


namespace {
struct LocationEntry {
    void* unk00;
    unsigned char location[0x48];  // BSPathingLocation at the start
    __forceinline ~LocationEntry() noexcept(false) { BSPathingLocation_dtor_b6ab0((char*)location); }
};
}
extern "C" void sub_141211450(clib::BSTArray<void>* array /* src: GUESS (medium) */) noexcept {
    ((bst_item_array::Array<LocationEntry>*)array)->~Array();
}
