// name: GFxAmpMemItem::Write  // src: GUESS (confidence: medium) (writes name, value and flags of a memory item and, by itself again, its children)
// sub_140e609b0: recursive node serializer
#include "types/GFxAmpMemItemExtra.h"
#include "types/GFxAmpMemItem.h"
#include <stdint.h>

namespace {
// Struct_140e609b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e609b0_a1 {
    unsigned char _pad_0[0x38];
    unsigned long long childCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e609b0_a1) == 0x40, "Struct_140e609b0_a1 layout");
}

extern "C" unsigned long long writeString(char* stream, unsigned long long* taggedPtr);  // 140e626f0

namespace {
struct Stream {
    void** vtbl;
    void Write(const void* buf, uint64_t len) {
        (*(void(__fastcall**)(Stream*, const void*, uint64_t))((char*)vtbl + 0x48))(this, buf, len);
    }
};
}

extern "C" void sub_140e609b0(GFxAmpMemItem* item /* src: GUESS (medium) */, char* stream /* src: GUESS (medium) */, unsigned int version /* src: GUESS (medium) */) {
    Stream* s = (Stream*)stream;
    uint32_t tmp;

    writeString(stream, (unsigned long long*)&item->Name);

    *(bool*)&tmp = (uint8_t)item->HasValue != 0;
    s->Write(&tmp, 1);

    *(bool*)&tmp = (uint8_t)item->StartExpanded != 0;
    s->Write(&tmp, 1);

    tmp = item->Value;
    s->Write(&tmp, 4);

    tmp = item->ID;
    s->Write(&tmp, 4);

    GFxAmpMemItemExtra* sub = item->ImageData;
    if (version > 0xB) {
        if (sub) {
            *(bool*)&tmp = true;
            s->Write(&tmp, 1);
            sub = item->ImageData;
            tmp = sub->ImageId;
            s->Write(&tmp, 4);
            tmp = sub->AtlasId;
            s->Write(&tmp, 4);
            tmp = ((uint32_t*)sub)[6];
            s->Write(&tmp, 4);
            tmp = ((uint32_t*)sub)[7];
            s->Write(&tmp, 4);
            tmp = ((uint32_t*)sub)[8];
            s->Write(&tmp, 4);
            tmp = ((uint32_t*)sub)[9];
            s->Write(&tmp, 4);
        } else {
            *(bool*)&tmp = false;
            s->Write(&tmp, 1);
        }
    } else {
        if (sub)
            tmp = sub->ImageId;
        else
            tmp = 0;
        s->Write(&tmp, 4);
    }

    tmp = *(uint32_t*)&((Struct_140e609b0_a1*)item)->childCount;
    s->Write(&tmp, 4);

    uint64_t i = 0;
    if (((Struct_140e609b0_a1*)item)->childCount != 0) {
        do {
            char* child = ((char**)(*(uintptr_t*)&item->Children))[i];
            sub_140e609b0((GFxAmpMemItem*)child, stream, version);
            ++i;
        } while (i < ((Struct_140e609b0_a1*)item)->childCount);
    }
}
