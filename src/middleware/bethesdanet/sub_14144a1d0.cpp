// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds a new, empty item to a full vector of 0x910-byte items, in front of `place`. Returns its address.
#include "bnet_catalog.h"
#include "bnet_b_vector.h"

using bnet::Catalog::AssociatedMedia;

extern "C" __declspec(noreturn) void std_vector_Xlen_741e0();  // _Xlength
extern "C" void std_Uninitialized_move_4aa60(AssociatedMedia* first, AssociatedMedia* last, AssociatedMedia* to, bnet::Vector<AssociatedMedia>* self);  // 14144aa60: moves items into raw memory
extern "C" void std_Destroy_range_0x910(AssociatedMedia* first, AssociatedMedia* last, bnet::Vector<AssociatedMedia>* self);  // 141264fd0: destroys items
extern "C" void std_vector_Destroy_4c480(bnet::Vector<AssociatedMedia>* self, AssociatedMedia* first, AssociatedMedia* last);  // 14144c480: the same, after an exception
extern "C" void sub_14144c7f0(bnet::Vector<AssociatedMedia>* self, AssociatedMedia* block, size_t capacity);  // deallocate

extern "C" AssociatedMedia* sub_14144a1d0(bnet::Vector<AssociatedMedia>* self, AssociatedMedia* place) {
    const bnet::GrowthFunctions<AssociatedMedia> functions = {std_vector_Xlen_741e0, std_Uninitialized_move_4aa60, std_vector_Destroy_4c480, sub_14144c7f0};
    auto construct = [](AssociatedMedia* item) {
        item->mediaId = 0;
        bnet::SetEmpty(&item->tag);
        bnet::SetEmpty(&item->url);
    };
    return bnet::EmplaceReallocate(self, place, functions, construct, std_Destroy_range_0x910);
}
