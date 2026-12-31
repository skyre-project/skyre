// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor of the library's vector; the items are 0x800 bytes long)
// The copy constructor of a vector. When an item's copy throws, the block is given back.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::MarketplaceData;

extern "C" void std_vector_Xlen_74260(void* self);  // 141274260: throws
extern "C" MarketplaceData* std_Uninitialized_copy_0x800(void* self, const MarketplaceData* first, const MarketplaceData* last, MarketplaceData* to);  // 141268b20: copies the items
extern "C" void std_vector_dtor_73de0(bnet::Vector<MarketplaceData>* self);  // 141273de0: destroys what there is

extern "C" bnet::Vector<MarketplaceData>* sub_14126c6f0(bnet::Vector<MarketplaceData>* self, const bnet::Vector<MarketplaceData>* other) {
    return bnet::CopyConstruct(self, other, std_Uninitialized_copy_0x800, std_vector_Xlen_74260, std_vector_dtor_73de0);
}
