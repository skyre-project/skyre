// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an empty item to a full vector of 0xED0-byte items, in front of `place`. Returns its address.
#include <string.h>
#include "bnet_mods.h"
#include "bnet_b_vector.h"

using bnet::Mods::CollectionInfo;

extern "C" __declspec(noreturn) void std_vector_Xlen_04320();  // _Xlength
extern "C" void bnet_Mods_CollectionInfo_ctor(CollectionInfo* item);  // 14134d980: gives an item of zeros its other values
extern "C" void bnet_Mods_CollectionInfo_CollectionInfo_MoveBase(CollectionInfo* self, CollectionInfo* other);  // 1413faa70: move constructor
extern "C" void std_vector_Change_array_02510(bnet::Vector<CollectionInfo>* self, CollectionInfo* block, size_t size, size_t capacity);  // 141402510: _Change_array
extern "C" void std_Destroy_range_0xED0(bnet::Vector<CollectionInfo>* self, CollectionInfo* first, CollectionInfo* last);  // 141402a50: destroys items after an exception
extern "C" void sub_1414047b0(bnet::Vector<CollectionInfo>* self, CollectionInfo* block, size_t capacity);  // deallocate

static void MoveRange(CollectionInfo* first, CollectionInfo* last, CollectionInfo* to, bnet::Vector<CollectionInfo>* /*self*/) {
    for (; first != last; ++first, ++to)
        bnet_Mods_CollectionInfo_CollectionInfo_MoveBase(to, first);
}

extern "C" CollectionInfo* sub_1413f6410(bnet::Vector<CollectionInfo>* self, CollectionInfo* place) {
    const bnet::GrowthFunctions<CollectionInfo> functions = {std_vector_Xlen_04320, MoveRange, std_Destroy_range_0xED0, sub_1414047b0};
    auto construct = [](CollectionInfo* item) {
        memset(item, 0, sizeof(CollectionInfo));
        bnet_Mods_CollectionInfo_ctor(item);
    };
    auto changeArray = [self](CollectionInfo* block, size_t size, size_t capacity) { std_vector_Change_array_02510(self, block, size, capacity); };
    return bnet::EmplaceReallocate(self, place, functions, construct, changeArray);
}
