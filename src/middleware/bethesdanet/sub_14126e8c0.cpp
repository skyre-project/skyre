// name: BinaryReleaseInfo::~BinaryReleaseInfo  // src: GUESS (confidence: medium) (frees three texts and two lists; its vectors have items of 0x108 bytes)
// Destroys an entry: its texts, then its two lists of parts.
#include "bnet_mods.h"
#include "bnet_support.h"

using bnet::Mods::BinaryReleaseInfo;
using bnet::Mods::BinarySlot;

extern "C" void std_Destroy_range_650a0(BinarySlot* first, BinarySlot* last, bnet::Vector<BinarySlot>* allocator);  // 1412650a0: destroys a range

static __forceinline void Destroy(bnet::Vector<BinarySlot>* parts) {
    if (parts->first) {
        std_Destroy_range_650a0(parts->first, parts->last, parts);
        parts->FreeBlock();
    }
}

extern "C" void sub_14126e8c0(BinaryReleaseInfo* self) noexcept {
    ((bnet::Vector<char>*)&self->noteId)->FreeBlock();
    ((bnet::Vector<char>*)&self->versionId)->FreeBlock();
    ((bnet::Vector<char>*)&self->versionName)->FreeBlock();
    Destroy(&self->serverFiles);
    Destroy(&self->clientFiles);
}
