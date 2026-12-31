// name: bnet::LibrarySettings::LibrarySettings  // src: GUESS (confidence: low) (joins who the program is and how the library shall work)
// Constructs the settings of the library from their parts; texts and entries move over.
#include "bnet_library_options.h"

extern "C" void bnet_LibrarySettings_LibrarySettings_Move(void* self, void* other) throw(...);  // 1412f9430: move constructor of the larger part of the options
extern "C" void* std_Tree_Buyheadnode_0xD8(EntryMap* self) throw(...);  // 1412ff310: _Buyheadnode

template <class T>
static __forceinline void Swap(T& one, T& other) {
    T value = one;
    one = other;
    other = value;
}

extern "C" LibrarySettings* sub_1412f8cf0(LibrarySettings* self, bnet::ProductInfo* product, bnet::LibraryOptions* options, EntryMap* entries, bool unk1888) noexcept {
    bnet::ProductInfo* own = &self->product;
    bnet::MoveText(&own->name, &product->name, FixedString_Append_59dd0);
    bnet::MoveText(&own->version, &product->version, FixedString_Append_5a110);
    own->unk1e8 = product->unk1e8;
    bnet::MoveText(&own->unk1f0, &product->unk1f0, FixedString_Append_5a110);
    own->unk2c8 = product->unk2c8;
    bnet::MoveText(&own->unk2d0, &product->unk2d0, FixedString_159_Append);
    bnet::MoveText(&own->unk380, &product->unk380, FixedString_Append_59ee0);
    own->unk3f8 = product->unk3f8;

    bnet::CopyNumbers(&self->options, options);
    bnet_LibrarySettings_LibrarySettings_Move(&self->options.network, &options->network);
    bnet::CopyFlags(&self->options, options);

    self->entries.head = nullptr;
    self->entries.size = 0;
    self->entries.head = std_Tree_Buyheadnode_0xD8(&self->entries);
    Swap(self->entries.head, entries->head);
    Swap(self->entries.size, entries->size);
    self->unk1888 = unk1888;
    return self;
}
