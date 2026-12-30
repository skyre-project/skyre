// name: hkpListShape::calcSizeForSpu  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x6 of hkpShape; Havok's name for it; CommonLib: CalcSizeForSpu)
// Validates element count and invokes virtual function +0x30 across all entries in the +0x30 array.
#include "types/hkpListShape.h"
#include <stdint.h>

namespace {
// Struct_140b40960_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b40960_base {
    unsigned char _pad_0[0xC];
    int shapeSize;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140b40960_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b40960_data {
    unsigned char _pad_0[0xC];
    int shapeSize;                          // 0C  src: GUESS (medium)
    int childCount;                          // 10  src: GUESS (medium)
};
}

extern "C" int sub_140b40960(hkpListShape* self /* src: GUESS (medium) */, unsigned char* flags /* src: GUESS (medium) */) {
    if (flags[0] != 0 && flags[1] == 0 && self->childInfo.size > 0xFC) {
        return -1;
    }
    int count = self->childInfo.size;
    if (count >= 0x7FF) {
        return -1;
    }
    int i = 0;
    if (count > 0) {
        __int64 offset = 0;
        do {
            char* base = (char*)self->childInfo.data;
            void* obj = *(void**)(base + offset);
            int res = (*(int(__fastcall**)(void*, unsigned char*, int))(*(char**)obj + 0x30))(obj, flags, 0x100);
            ((Struct_140b40960_base*)((char*)base + offset))->shapeSize = res;
            ((Struct_140b40960_data*)((char*)self->childInfo.data + offset))->childCount = self->childInfo.size;
            if (((Struct_140b40960_data*)((char*)self->childInfo.data + offset))->shapeSize == -1) {
                return -1;
            }
            ++i;
            offset += 0x20;
        } while (i < self->childInfo.size);
    }
    return 0x90;
}
