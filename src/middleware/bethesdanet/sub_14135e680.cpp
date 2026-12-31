// name: std::vector::~vector  // src: GUESS (confidence: high) (the items end with a vector of pairs; 0x5768 bytes)
// Destroys a vector and its items.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::ContentDownloadInfo;
using bnet::Mods::ListContent;

extern "C" void std_vector_dtor_6e6c0(bnet::Vector<bnet::Mods::BinaryReleaseInfo>* self) throw(...);  // 14126e6c0: destructor
extern "C" void bnet_Mods_ContentBase_dtor(ListContent* self) throw(...);  // 14126eab0: destroys the first part of the item

extern "C" void sub_14135e680(bnet::Vector<ListContent>* self) noexcept {
    bnet::DestroyVector(self, [](ListContent* item) {
        bnet::DestroyVector(&item->download, [](ContentDownloadInfo* pair) {
            std_vector_dtor_6e6c0(&pair->published);
            std_vector_dtor_6e6c0(&pair->unpublished);
        });
        bnet_Mods_ContentBase_dtor(item);
    });
}
