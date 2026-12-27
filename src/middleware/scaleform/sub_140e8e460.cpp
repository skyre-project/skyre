// name: GTessellator::addPath  // src: GUESS (confidence: low) (adds the points of a path to the paged arrays, widens the box and adds a path record)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8e460: appends per-sample float pairs into paged arrays, tracks running min/max, and emits one 16-byte record.
#include "types/Struct_140e8cd20.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e8e460_vertexPage_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e8e460_vertexPage_el {
    float unk00;                        // 00
    float unk04;                        // 04
};
}

namespace {
// Struct_140e8e460_coordinateBlock_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e8e460_coordinateBlock_el {
    float unk00;                        // 00
    float unk04;                        // 04
};
}

namespace {
// Struct_140e8e460_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e8e460_base_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140e8e460_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e8e460_unk00 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140e8e460_unk00) == 0x28, "Struct_140e8e460_unk00 layout");
}

namespace {
// Struct_140e8e460_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8e460_a1 {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned char _pad_68[0x8];
    void* unk70;                        // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned char _pad_88[0x8];
    void* unk90;  // 90
    unsigned char _pad_98[0x58];
    unsigned long long unkF0;           // F0
    unsigned long long unkF8;           // F8
    unsigned char _pad_100[0x8];
    void* unk108;  // 108
    unsigned char _pad_110[0xA0];
    float unk1B0;                       // 1B0
    float unk1B4;                       // 1B4
    float unk1B8;                       // 1B8
    float unk1BC;                       // 1BC
};
static_assert(sizeof(Struct_140e8e460_a1) == 0x1C0, "Struct_140e8e460_a1 layout");
}
extern "C" void GArrayPagedBase_allocatePage_8ebe0(void* self, unsigned long long idx);  // 140e8ebe0
extern "C" void GArrayPagedBase_allocatePage_8edc0(void* self, unsigned long long idx);  // 140e8edc0
extern "C" void GArrayPagedBase_allocatePage_8f0e0(void* self, unsigned long long idx);  // 140e8f0e0

namespace {
struct Rec {
    int f0, f1, f2, f3;
};
}

extern "C" void sub_140e8e460(Struct_140e8e460_a1* self, Struct_140e8cd20* path /* src: GUESS (medium) */, int addStyle /* src: GUESS (medium) */) {
    Struct_140e8e460_a1* tessellator = self;
    Struct_140e8cd20* savedPath = path;
    if (savedPath->unk08 >= 2u) {
        unsigned int index = 0;
        Rec rec;
        rec.f0 = *(int*)&tessellator->unk58;
        do {
            int vertexBase = *(int*)&tessellator->unk58;
            unsigned int sum = savedPath->unk0C + index;
            unsigned char b = sum;
            char* vertexPage = ((char**)(((Struct_140e8e460_unk00*)savedPath->unk00)->unk20))[(unsigned long long)(sum >> 8)];
            unsigned long long unkF0 = tessellator->unkF0;
            unsigned long long indexPage = unkF0 >> 10;
            float unk1B0 = ((Struct_140e8e460_vertexPage_el*)vertexPage)[(unsigned long long)b].unk00;
            float unk1B4 = ((Struct_140e8e460_vertexPage_el*)vertexPage)[(unsigned long long)b].unk04;
            if (indexPage >= tessellator->unkF8) {
                GArrayPagedBase_allocatePage_8ebe0(&tessellator->unkF0, indexPage);
                unkF0 = tessellator->unkF0;
            }
            char* blk = ((char**)tessellator->unk108)[indexPage];
            ((int*)blk)[(unkF0 & 0x3ff)] = vertexBase;
            ++tessellator->unkF0;
            unsigned long long unk58 = tessellator->unk58;
            unsigned long long coordinatePage = unk58 >> 10;
            if (coordinatePage >= tessellator->unk60) {
                GArrayPagedBase_allocatePage_8edc0(&tessellator->unk58, coordinatePage);
                unk58 = tessellator->unk58;
            }
            unsigned long long pageOffset = unk58 & 0x3ff;
            char* coordinateBlock = ((char**)tessellator->unk70)[coordinatePage];
            ((Struct_140e8e460_coordinateBlock_el*)coordinateBlock)[pageOffset].unk00 = unk1B0;
            ((Struct_140e8e460_coordinateBlock_el*)coordinateBlock)[pageOffset].unk04 = unk1B4;
            ++tessellator->unk58;
            if (tessellator->unk1B0 > unk1B0) tessellator->unk1B0 = unk1B0;
            if (tessellator->unk1B4 > unk1B4) tessellator->unk1B4 = unk1B4;
            if (unk1B0 > tessellator->unk1B8) tessellator->unk1B8 = unk1B0;
            if (unk1B4 > tessellator->unk1BC) tessellator->unk1BC = unk1B4;
            ++index;
        } while (index < savedPath->unk08);

        rec.f2 = addStyle + (int)savedPath->unk10;
        rec.f1 = *(int*)&tessellator->unk58 - 1;
        rec.f3 = addStyle + (int)savedPath->unk14;
        unsigned long long unk78 = tessellator->unk78;
        unsigned long long pathPage = unk78 >> 6;
        if (pathPage >= tessellator->unk80) {
            GArrayPagedBase_allocatePage_8f0e0(&tessellator->unk78, pathPage);
            unk78 = tessellator->unk78;
        }
        char* base = ((char**)tessellator->unk90)[pathPage];
        *(Rec*)&((Struct_140e8e460_base_el*)base)[(unk78 & 0x3f)].unk00[0] = rec;
        ++tessellator->unk78;
    }
}
