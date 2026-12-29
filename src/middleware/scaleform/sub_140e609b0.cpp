// name: GFxAmpMemItem::Write  // src: GUESS (confidence: medium) (writes name, value and flags of a memory item and, by itself again, its children)
// sub_140e609b0: recursive node serializer
#include "types/GFxAmpMemItemExtra.h"
#include "types/GFxAmpMemItem.h"
#include <stdint.h>

namespace {
// Struct_140e609b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e609b0_a1 {
    unsigned char _pad_0[0x38];
    unsigned long long unk38;  // 38
};
static_assert(sizeof(Struct_140e609b0_a1) == 0x40, "Struct_140e609b0_a1 layout");
}

extern "C" unsigned long long writeString(char* a1, unsigned long long* taggedPtr);  // 140e626f0

namespace {
struct Stream {
    void** vtbl;
    void Write(const void* buf, uint64_t len) {
        (*(void(__fastcall**)(Stream*, const void*, uint64_t))((char*)vtbl + 0x48))(this, buf, len);
    }
};
}

extern "C" void sub_140e609b0(GFxAmpMemItem* a1, char* a2, unsigned int a3) {
    Stream* s = (Stream*)a2;
    uint32_t tmp;

    writeString(a2, (unsigned long long*)&a1->Name);

    *(bool*)&tmp = (uint8_t)a1->HasValue != 0;
    s->Write(&tmp, 1);

    *(bool*)&tmp = (uint8_t)a1->StartExpanded != 0;
    s->Write(&tmp, 1);

    tmp = a1->Value;
    s->Write(&tmp, 4);

    tmp = a1->ID;
    s->Write(&tmp, 4);

    GFxAmpMemItemExtra* sub = a1->ImageData;
    if (a3 > 0xB) {
        if (sub) {
            *(bool*)&tmp = true;
            s->Write(&tmp, 1);
            sub = a1->ImageData;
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

    tmp = *(uint32_t*)&((Struct_140e609b0_a1*)a1)->unk38;
    s->Write(&tmp, 4);

    uint64_t i = 0;
    if (((Struct_140e609b0_a1*)a1)->unk38 != 0) {
        do {
            char* child = ((char**)(*(uintptr_t*)&a1->Children))[i];
            sub_140e609b0((GFxAmpMemItem*)child, a2, a3);
            ++i;
        } while (i < ((Struct_140e609b0_a1*)a1)->unk38);
    }
}
