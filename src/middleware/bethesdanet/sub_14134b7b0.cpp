// name: bnet::MediaInfo::operator=  // src: GUESS (confidence: low) (the move assignment of the record whose copy constructor is sub_14126d710; the media upload answers move theirs into their request with it)
// sub_14134b7b0: move assignment of a record of five texts, four numbers and a flag: every text takes over the other's
// heap block or copies its buffer, and the other's texts are empty afterwards. Returns `self`.
#include "bnet_mods.h"
#include "bnet_b_fixed_string_move.h"

using bnet::Mods::MediaInfo;

extern "C" bnet::FixedString<0x28>* bnet_FixedString_assign_4b6e0(bnet::FixedString<0x28>* self, bnet::FixedString<0x28>* other);  // 14134b6e0: operator=(&&)
extern "C" void FixedString_Append_70a00(bnet::FixedString<0x40>* self, const char* text, size_t length);  // 141270a00: Append
extern "C" void FixedString_Append_70e50(bnet::FixedString<0x400>* self, const char* text, size_t length);  // 141270e50: Append
extern "C" void FixedString_Append_71380(bnet::FixedString<100>* self, const char* text, size_t length);  // 141271380: Append
extern "C" void FixedString_Append_70130(bnet::FixedString<10>* self, const char* text, size_t length);  // 141270130: Append

extern "C" MediaInfo* sub_14134b7b0(MediaInfo* self, MediaInfo* other) {
    bnet_FixedString_assign_4b6e0(&self->mediaId, &other->mediaId);
    self->classification = other->classification;
    self->mediaStatus = other->mediaStatus;
    bnet::MoveAssign(&self->storageBucket, &other->storageBucket, FixedString_Append_70a00);
    bnet::MoveAssign(&self->storageKey, &other->storageKey, FixedString_Append_70e50);
    bnet::MoveAssign(&self->fileName, &other->fileName, FixedString_Append_71380);
    bnet::MoveAssign(&self->fileType, &other->fileType, FixedString_Append_70130);
    self->width = other->width;
    self->height = other->height;
    self->order = other->order;
    self->isDraftDeleted = other->isDraftDeleted;
    return self;
}
