// name: bnet::Mods::CollectionInfo::CollectionInfo_Move  // src: GUESS (confidence: medium) (Move constructor for object with base bnet::Mods::CollectionInfo::CollectionInfo_MoveBase, member at +0xED0, and inline-buffer array at +0x1478)
// sub_1413f2680: the move constructor of a collection: what CollectionInfo moves, the cover image and the other pictures.
#include "bnet_b_member_move.h"
#include "bnet_mods.h"

using bnet::Mods::Collection;
using bnet::Mods::MediaInfo;
extern "C" void bnet_Mods_CollectionInfo_CollectionInfo_MoveBase(Collection* self, Collection* other);  // 1413faa70: the base's move constructor
extern "C" void bnet_Mods_MediaInfo_MediaInfo_Move(MediaInfo* self, MediaInfo* other) throw(...);  // 1413fb480: move constructor
extern "C" void bnet_FixedVector_0x5A8_dtor(bnet::SmallVector<MediaInfo, 4>* self);  // 141404510: clear
extern "C" void std_vector_dtor_73e60(bnet::Vector<MediaInfo>* self);  // 141273e60: destructor

extern "C" Collection* sub_1413f2680(Collection* self, Collection* other) noexcept {
    bnet_Mods_CollectionInfo_CollectionInfo_MoveBase(self, other);
    bnet_Mods_MediaInfo_MediaInfo_Move(&self->coverImage, &other->coverImage);
    bnet::MoveConstruct(&self->screenshotImages, &other->screenshotImages, bnet_FixedVector_0x5A8_dtor, std_vector_dtor_73e60, bnet_Mods_MediaInfo_MediaInfo_Move);
    self->unk2B38 = other->unk2B38;
    return self;
}
