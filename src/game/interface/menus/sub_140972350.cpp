// name: QueueHeadPartsRecursive  // src: GUESS (confidence: low) (walks a pointer array, queues each element via BGSHeadPart_QueueModelAndMorphs, recurses into elem+0)
// sub_140972350: recursive walk over pointer array (a1: data@+0, count@+0x10); calls sub_14096a860 per element, recurses into elem+0x70 with *a2 copy; returns 1.
#include "types/BGSHeadPart.h"
#include "skd_ints.h"

namespace {
// Struct_140972350_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140972350_list {
    void* headParts;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140972350_list) == 0x18, "Struct_140972350_list layout");
}
extern "C" void RaceSexMenu_PrecacheHeadPartData(BGSHeadPart* p);  // 14096a860
extern "C" long long sub_140972350(Struct_140972350_list* list /* src: GUESS (medium) */, s64* parentKey /* src: GUESS (low) */);

extern "C" long long sub_140972350(Struct_140972350_list* list /* src: GUESS (low) */, s64* parentKey /* src: GUESS (low) */) {
    unsigned count = list->count;  // src: GUESS (medium) count at +0x10 per header comment
    if (!count)
        return 1;
    BGSHeadPart** cursor = (BGSHeadPart**)list->headParts;  // src: GUESS (medium) data array at +0 [retyped cursor -> BGSHeadPart: GUESS (confidence: low), read off the code]
    BGSHeadPart** end = cursor + count;  // src: GUESS (medium) one past last element
    if (cursor == end)
        return 1;
    do {
        BGSHeadPart* elem = *cursor;  // src: GUESS (medium) element pointer
        RaceSexMenu_PrecacheHeadPartData(elem);
        long long childKey = *parentKey;  // src: GUESS (low) copy passed to child walk
        sub_140972350((Struct_140972350_list*)(&elem->extraParts), &childKey);
        ++cursor;
    } while (cursor != end);
    return 1;
}
