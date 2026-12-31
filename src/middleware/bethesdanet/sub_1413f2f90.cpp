// name: bnet::Mods::MediaItem::operator=  // src: GUESS (confidence: low) (Copies object a2 into a1: base copy, +0x48 qword, sub-object at +0x50, +0xB0 qword, +0xB8 byte; returns a1)
// Copies object a2 into a1: base copy, +0x48 qword, sub-object at +0x50, +0xB0 qword, +0xB8 byte; returns a1.
#include <stddef.h>
#include "bnet_mods.h"

using bnet::Mods::VideoLinkItem;

extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" void FixedString_FixedString_Move_7c470(void* dst, void* src);  // 14137c470

extern "C" void* sub_1413f2f90(VideoLinkItem* dest /* src: GUESS (high) */, VideoLinkItem* source /* src: GUESS (high) */) {
    FixedString_FixedString_Move_0c6e0((long long*)dest, (long long*)source);
    dest->classification = source->classification;
    FixedString_FixedString_Move_7c470(&dest->externalId, &source->externalId);
    dest->order = source->order;
    dest->isDraftDeleted = source->isDraftDeleted;
    return dest;
}
