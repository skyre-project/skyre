// name: GFxConstShapeWithStyles::Read  // src: GUESS (confidence: medium) (reads a shape with styles and copies the fill and line styles into blocks of the exact size)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e2a4b0: fill two local arrays via sub_140e29810, allocate per-array buffers via vtable+0x50, copy elements, destroy locals.
#include "types/GFxConstShapeWithStyles.h"
#include "types/GFxLoadProcess.h"
#include "types/Struct_140e03710.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"

namespace {
// Struct_140e2a4b0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e2a4b0_data_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_140e2a4b0_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e2a4b0_a0_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140e2a4b0_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e2a4b0_a1_el {
    unsigned char unk00[0x20];  // 00
};
}
extern "C" void GFxShapeBase_Read(void*, GFxLoadProcess*, int, int, char, void*, void*, void*);  // 140e29810
extern "C" void GFxFillStyle_ctor_03710(void*, void*);  // 140e03710
extern "C" void GFxLineStyle_ctor(void*, void*);  // 140e03940
extern "C" void GArray_GFxLineStyle_dtor_250e0(void*);  // 140e250e0
extern "C" long long GArray_GFxFillStyle_dtor_25000(void*);  // 140e25000

namespace {
struct Vec3 {
    long long data;
    long long count;
    long long cap;
};
}

extern "C" long long sub_140e2a4b0(GFxConstShapeWithStyles* self, GFxLoadProcess* process /* src: GUESS (medium) */, int tagType /* src: GUESS (medium) */, int lenInBytes /* src: GUESS (medium) */, char withStyle /* src: GUESS (medium) */) {
    unsigned index = 0;
    unsigned innerIndex;
    char* newFillStyles;
    char* data;
    char* newLineStyles;
    Vec3 vec;
    Vec3 vector;
    vec.data = 0;
    vec.count = 0;
    vec.cap = 0;
    vector.data = 0;
    vector.count = 0;
    vector.cap = 0;
    GFxShapeBase_Read(self, process, tagType, lenInBytes, withStyle, &vec, &vector, nullptr);
    char* heap = *(char**)&((GFxMovieDataDef__LoadTaskData*)process->pLoadData)->pHeap;
    if (vec.count) {
        unsigned count = vec.count;
        self->FillStylesNum = count;
        innerIndex = 0;
        newFillStyles = (char*)(*(void* (**)(void*, long long, int))(*(char**)heap + 0x50))(heap, 0x38 * (unsigned long long)count, 0);
        *(void**)&self->pFillStyles = newFillStyles;
        if (self->FillStylesNum) {
            data = (char*)vec.data;
            do {
                GFxFillStyle_ctor_03710((char*)&((Struct_140e03710*)newFillStyles)[(unsigned long long)innerIndex], (char*)&((Struct_140e2a4b0_data_el*)data)[(unsigned long long)innerIndex]);
                ++innerIndex;
            } while (innerIndex < self->FillStylesNum);
        }
    }
    if (vector.count) {
        unsigned count = vector.count;
        self->LineStylesNum = count;
        newLineStyles = (char*)(*(void* (**)(void*, long long, int))(*(char**)heap + 0x50))(heap, 0x20 * (unsigned long long)count, 0);
        *(void**)&self->pLineStyles = newLineStyles;
        if (self->LineStylesNum) {
            char* oldLineStyles = (char*)vector.data;
            do {
                GFxLineStyle_ctor((char*)&((Struct_140e2a4b0_a0_el*)newLineStyles)[(unsigned long long)index], (char*)&((Struct_140e2a4b0_a1_el*)oldLineStyles)[(unsigned long long)index]);
                ++index;
            } while (index < self->LineStylesNum);
        }
    }
    GArray_GFxLineStyle_dtor_250e0(&vector);
    return GArray_GFxFillStyle_dtor_25000(&vec);
}
