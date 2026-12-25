// name: BSTArray::DestroyItems  // src: GUESS (confidence: medium) (runs the destructor over a part of the array; the items are 0x38 bytes long)
// Destroys `count` items of the array from index `first` on.
struct Item {
    char bytes[0x38];
};
extern "C" void sub_141326550(Item* self);  // destructor

extern "C" void sub_1412af040(Item* const* array, unsigned first, unsigned count) {
    Item* item = *array + first;
    for (; count != 0; --count)
        sub_141326550(item++);
}
