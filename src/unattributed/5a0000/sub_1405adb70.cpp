// name: BSScrapArray<ContentId>::DestroyElements  // src: GUESS (confidence: medium) (calls sub_14125ad10 for count elements of 0x28 bytes; BSScrapArray::Resize uses it)
#include "types/Struct_1405adaf0.h"
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

// sub_1405adb70: for a3 records of size 0x28 starting at index a2 in *(a1+8), call sub_14125ad10 on each
#include "skd_ints.h"

namespace {
// Struct_1405adb70_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405adb70_unk08_el {
    unsigned char contentId[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_1405adb70_unk08_el) == 0x28, "Struct_1405adb70_unk08_el layout");
}
extern "C" void sub_1405adb70(Struct_1405adaf0* owner /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        char* record = (char*)((Struct_1405adb70_unk08_el*)owner->entries)[startIndex].contentId;  // src: GUESS (medium)
        do {
            BSPlatform_ContentId_dtor(record);
            record += 0x28;
            --remaining;
        } while (remaining);
    }
}
