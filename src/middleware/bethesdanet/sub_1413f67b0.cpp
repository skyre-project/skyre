// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an item to a full vector of 0x800-byte items, in front of `place`. Returns its address.
#include "bnet_mods.h"
#include "bnet_b_vector.h"

using bnet::Mods::MarketplaceData;

extern "C" __declspec(noreturn) void std_vector_Xlen_74260();  // _Xlength
extern "C" void sub_1413f9470(bnet::Vector<MarketplaceData>* self, MarketplaceData* item);  // constructs an empty item
extern "C" void std_Uninitialized_move_0x800(MarketplaceData* first, MarketplaceData* last, MarketplaceData* to, bnet::Vector<MarketplaceData>* self);  // 1413f8d40: moves items into raw memory
extern "C" void std_Destroy_range_0x800(bnet::Vector<MarketplaceData>* self, MarketplaceData* first, MarketplaceData* last);  // 141402ae0: destroys items after an exception
extern "C" void sub_1414047f0(bnet::Vector<MarketplaceData>* self, MarketplaceData* block, size_t capacity);  // deallocate
extern "C" void* bnet_FullObj_delete(MarketplaceData* self, unsigned int flags);  // 14126fe60: `scalar deleting destructor'

extern "C" MarketplaceData* sub_1413f67b0(bnet::Vector<MarketplaceData>* self, MarketplaceData* place) {
    const bnet::GrowthFunctions<MarketplaceData> functions = {std_vector_Xlen_74260, std_Uninitialized_move_0x800, std_Destroy_range_0x800, sub_1414047f0};
    auto construct = [self](MarketplaceData* item) { sub_1413f9470(self, item); };
    return bnet::EmplaceReallocate(self, place, functions, construct, [self](MarketplaceData* block, size_t size, size_t capacity) {
        bnet::ReplaceStorage(self, block, size, capacity, [](MarketplaceData* old) { bnet_FullObj_delete(old, 0); });
    });
}
