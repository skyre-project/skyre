// name: BSTArray<BSPlatform::BSUserContent>::push_back  // src: GUESS (confidence: high) (Grows/indexes a 0x2a8-byte element array via allocator functor, then calls BSPlatform::BSUserContent::BSUserContent(const BSUserContent on the new slot; returns index))
// locals: src: GUESS (confidence: medium) (named from their use)
// Grows/indexes a 0x2a8-byte element array via allocator functor, then calls sub_140584ba0 on the new slot; returns index.
#include "array_add_item.h"

namespace {
struct UserContent {
    unsigned char unk00[0x2a8];
};
}

extern "C" void BSPlatform_BSUserContent_ctor_84ba0(void* item, void* arg);  // 140584ba0

extern "C" unsigned sub_14129e800(clib::BSTArray<UserContent>* array /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) throw(...) {
    unsigned index = array_add_item::AddUninitialized(array);
    BSPlatform_BSUserContent_ctor_84ba0(&array->items[index], other);
    return index;
}
