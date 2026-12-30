// name: GTessellator::addPath  // src: GUESS (confidence: low) (adds the points of a path to the paged arrays, widens the box and adds a path record)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8e460: appends per-sample float pairs into paged arrays, tracks running min/max, and emits one 16-byte record.
#include "types/Struct_140e8cd20.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e8e460_vertexPage_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e8e460_vertexPage_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e8e460_coordinateBlock_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e8e460_coordinateBlock_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e8e460_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e8e460_base_el {
    unsigned char path[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e8e460_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e8e460_unk00 {
    unsigned char _pad_0[0x20];
    char* vertexPages;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8e460_unk00) == 0x28, "Struct_140e8e460_unk00 layout");
}

namespace {
// Struct_140e8e460_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8e460_a1 {
    unsigned char _pad_0[0x58];
    unsigned long long vertexCount;           // 58  src: GUESS (medium)
    unsigned long long vertexPageCount;           // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    void* vertexPages;                        // 70  src: GUESS (medium)
    unsigned long long pathCount;           // 78  src: GUESS (medium)
    unsigned long long pathPageCount;           // 80  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    void* pathPages;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x58];
    unsigned long long vertexIndexCount;           // F0  src: GUESS (medium)
    unsigned long long indexPageCount;           // F8  src: GUESS (medium)
    unsigned char _pad_100[0x8];
    void* vertexIndexPages;  // 108  src: GUESS (medium)
    unsigned char _pad_110[0xA0];
    float minX;                       // 1B0  src: GUESS (medium)
    float minY;                       // 1B4  src: GUESS (medium)
    float maxX;                       // 1B8  src: GUESS (medium)
    float maxY;                       // 1BC  src: GUESS (medium)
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
        rec.f0 = *(int*)&tessellator->vertexCount;
        do {
            int vertexBase = *(int*)&tessellator->vertexCount;
            unsigned int sum = savedPath->unk0C + index;
            unsigned char b = sum;
            char* vertexPage = ((char**)(((Struct_140e8e460_unk00*)savedPath->unk00)->vertexPages))[(unsigned long long)(sum >> 8)];
            unsigned long long unkF0 = tessellator->vertexIndexCount;
            unsigned long long indexPage = unkF0 >> 10;
            float unk1B0 = ((Struct_140e8e460_vertexPage_el*)vertexPage)[(unsigned long long)b].x;
            float unk1B4 = ((Struct_140e8e460_vertexPage_el*)vertexPage)[(unsigned long long)b].y;
            if (indexPage >= tessellator->indexPageCount) {
                GArrayPagedBase_allocatePage_8ebe0(&tessellator->vertexIndexCount, indexPage);
                unkF0 = tessellator->vertexIndexCount;
            }
            char* blk = ((char**)tessellator->vertexIndexPages)[indexPage];
            ((int*)blk)[(unkF0 & 0x3ff)] = vertexBase;
            ++tessellator->vertexIndexCount;
            unsigned long long unk58 = tessellator->vertexCount;
            unsigned long long coordinatePage = unk58 >> 10;
            if (coordinatePage >= tessellator->vertexPageCount) {
                GArrayPagedBase_allocatePage_8edc0(&tessellator->vertexCount, coordinatePage);
                unk58 = tessellator->vertexCount;
            }
            unsigned long long pageOffset = unk58 & 0x3ff;
            char* coordinateBlock = ((char**)tessellator->vertexPages)[coordinatePage];
            ((Struct_140e8e460_coordinateBlock_el*)coordinateBlock)[pageOffset].x = unk1B0;
            ((Struct_140e8e460_coordinateBlock_el*)coordinateBlock)[pageOffset].y = unk1B4;
            ++tessellator->vertexCount;
            if (tessellator->minX > unk1B0) tessellator->minX = unk1B0;
            if (tessellator->minY > unk1B4) tessellator->minY = unk1B4;
            if (unk1B0 > tessellator->maxX) tessellator->maxX = unk1B0;
            if (unk1B4 > tessellator->maxY) tessellator->maxY = unk1B4;
            ++index;
        } while (index < savedPath->unk08);

        rec.f2 = addStyle + (int)savedPath->unk10;
        rec.f1 = *(int*)&tessellator->vertexCount - 1;
        rec.f3 = addStyle + (int)savedPath->unk14;
        unsigned long long unk78 = tessellator->pathCount;
        unsigned long long pathPage = unk78 >> 6;
        if (pathPage >= tessellator->pathPageCount) {
            GArrayPagedBase_allocatePage_8f0e0(&tessellator->pathCount, pathPage);
            unk78 = tessellator->pathCount;
        }
        char* base = ((char**)tessellator->pathPages)[pathPage];
        *(Rec*)&((Struct_140e8e460_base_el*)base)[(unk78 & 0x3f)].path[0] = rec;
        ++tessellator->pathCount;
    }
}
