// name: std::_Uninitialized_move<Item>  // src: GUESS (confidence: medium) (the move hook its only user sub_14139b600 (vector::_Reallocate) passes; moves 0x130-byte items into raw memory)
// sub_14138fd70: moves the items [first, last) into the raw block at to: the three 16-bit fields and the 64-bit field are
// copied, the callbacks vector is started empty and then takes over the source's callbacks (sub_1413916e0, the small
// vector's move assignment). Returns the end of the moved items.
#include <cstddef>

namespace {
// the callbacks vector inside an item, as far as this function touches it; src: SHAPE (bnet::SmallVector<Callback, 8>, 0x120 bytes)
struct Struct_14138fd70_callbacks {
    unsigned long long unk00;           // 00  // src: GUESS (confidence: medium) (cleared before the move: the empty vector)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x100];
};
static_assert(sizeof(Struct_14138fd70_callbacks) == 0x120, "Struct_14138fd70_callbacks layout");

// one 0x130-byte item of the vector; src: SHAPE (unk<offset>)
struct Struct_14138fd70_item {
    unsigned short systemId;               // 00  src: GUESS (low)
    unsigned short unk02;               // 02
    unsigned short messageId;               // 04  src: GUESS (low)
    unsigned char _pad_6[0x2];
    unsigned long long unk08;              // 08
    Struct_14138fd70_callbacks callbacks;  // 10
};
static_assert(sizeof(Struct_14138fd70_item) == 0x130, "Struct_14138fd70_item layout");
static_assert(offsetof(Struct_14138fd70_item, callbacks) == 0x10, "callbacks offset");
}

// bnet::SmallVector<Callback, 8>::operator=(SmallVector&&)  // src: GUESS (confidence: medium) (see sub_1413916e0.cpp)
extern "C" void* bnet_SmallVector_assign(Struct_14138fd70_callbacks* self, Struct_14138fd70_callbacks* other);  // 1413916e0

extern "C" Struct_14138fd70_item* sub_14138fd70(Struct_14138fd70_item* first /* src: GUESS (high) */, Struct_14138fd70_item* last /* src: GUESS (high) */,
                                                Struct_14138fd70_item* to /* src: GUESS (high) */, void* vector /* src: GUESS (medium) (the vector, unused) */) {
    (void)vector;
    for (; first != last; ++first, ++to) {
        to->systemId = first->systemId;
        to->unk02 = first->unk02;
        to->messageId = first->messageId;
        to->unk08 = first->unk08;
        to->callbacks.unk00 = 0;
        to->callbacks.unk08 = 0;
        to->callbacks.unk10 = 0;
        to->callbacks.unk18 = 0;
        bnet_SmallVector_assign(&to->callbacks, &first->callbacks);
    }
    return to;
}
