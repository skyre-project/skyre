// name: bnet::FixedVector::emplace_back  // src: GUESS (confidence: medium) (its warning "FixedVector size exceeded original capacity, memory will be allocated" is from the exe; what it does)
// sub_141405470: adds a new empty 0x5A8-byte item to a FixedVector that keeps 4 items in its own buffer (bnet_fixed_vector_emplace.h;
// fk11/sub_1413e8b80 adds one before it fills it). Returns the new item.
#include "bnet_fixed_vector_emplace.h"

namespace {
// Struct_141405470_item: only its size matters here; src: SHAPE
struct Struct_141405470_item {
    unsigned char data[0x5A8];
};

using List = bnet::SmallVector<Struct_141405470_item, 4>;
static_assert(offsetof(List, inlineItems) == 0x20, "List layout");
}  // namespace

extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset
extern "C" Struct_141405470_item* bnet_Mods_MediaInfo_ctor(Struct_141405470_item* self);  // 14134ddb0: constructor
extern "C" Struct_141405470_item* std_vector_Emplace_reallocate_f6940(bnet::Vector<Struct_141405470_item>* self, Struct_141405470_item* place);  // 1413f6940: emplace_back() into a full vector
extern "C" void std_vector_Reallocate_03d80(bnet::Vector<Struct_141405470_item>* self, size_t capacity);  // 141403d80: reallocate
extern "C" Struct_141405470_item* bnet_Mods_MediaInfo_MediaInfo_Move(Struct_141405470_item* self, const Struct_141405470_item* other);  // 1413fb480: copy constructor
extern "C" Struct_141405470_item* std_vector_0x5A8_Emplace_reallocate(bnet::Vector<Struct_141405470_item>* self, Struct_141405470_item* place, const Struct_141405470_item* item);  // 1413f7be0: push_back into a full vector
extern "C" void bnet_AccountRecord_dtor(Struct_141405470_item* self);  // 14126ee30: destructor
extern "C" void std_vector_emplace_back_f9600(bnet::Vector<Struct_141405470_item>* self);  // 1413f9600: vector::emplace_back()

extern "C" Struct_141405470_item* sub_141405470(List* self /* src: GUESS (high) */) {
    return bnet::EmplaceBack(self, bnet::EmplaceFunctions<Struct_141405470_item>{crt_memset, bnet_Mods_MediaInfo_ctor, std_vector_Emplace_reallocate_f6940, std_vector_Reallocate_03d80, bnet_Mods_MediaInfo_MediaInfo_Move,
                                                                                 std_vector_0x5A8_Emplace_reallocate, bnet_AccountRecord_dtor, std_vector_emplace_back_f9600});
}
