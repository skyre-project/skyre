// name: std::_Uninitialized_copy  // src: GUESS (confidence: medium) (std::vector::_Assign_range, sub_141263eb0, copies its items into new memory with it)
// sub_141264400: copies the 0x5A8-byte items [first, last) into the raw memory at `to` (the item's copy constructor inlined; each
// text is only cleared before the other's is appended: its block is left as the memory has it). Returns the end.
#include "bnet_mods.h"
#include "bnet_fixed_string.h"

using bnet::Mods::MediaInfo;

extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270a00: Append
extern "C" void FixedString_Append_70e50(bnet::FixedString<1024>* self, const char* text, size_t length);  // 141270e50: Append
extern "C" void FixedString_Append_71380(bnet::FixedString<100>* self, const char* text, size_t length);  // 141271380: Append
extern "C" void FixedString_Append_70130(bnet::FixedString<10>* self, const char* text, size_t length);  // 141270130: Append

namespace {
template <size_t kRoom>
__forceinline void CopyText(bnet::FixedString<kRoom>* self, const bnet::FixedString<kRoom>* other,
                            void (*append)(bnet::FixedString<kRoom>* self, const char* text, size_t length)) {
    bnet::ClearString(self);
    append(self, other->Get(), other->Length());
}
}  // namespace

extern "C" MediaInfo* sub_141264400(const MediaInfo* first /* src: GUESS (high) */, const MediaInfo* last /* src: GUESS (high) */,
                                                MediaInfo* to /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        CopyText(&to->mediaId, &first->mediaId, FixedString_39_Append);
        to->classification = first->classification;
        to->mediaStatus = first->mediaStatus;
        CopyText(&to->storageBucket, &first->storageBucket, FixedString_Append_70a00);
        CopyText(&to->storageKey, &first->storageKey, FixedString_Append_70e50);
        CopyText(&to->fileName, &first->fileName, FixedString_Append_71380);
        CopyText(&to->fileType, &first->fileType, FixedString_Append_70130);
        to->width = first->width;
        to->height = first->height;
        to->order = first->order;
        to->isDraftDeleted = first->isDraftDeleted;
    }
    return to;
}
