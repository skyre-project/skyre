// name: GFxDisplayList::MoveDisplayObject  // src: SCALEFORM_SDK (declared in GFxDlist.h; finds the character at a depth and gives it new matrix, colour transform, ratio and clip depth)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "types/GFxDisplayList.h"

namespace {
// Struct_140d3b010_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3b010_e {
    unsigned char _pad_0[0x24];
    int depth;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3b010_e) == 0x28, "Struct_140d3b010_e layout");
}

namespace {
// Struct_140d3b010_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3b010_v7 {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x1C];
    int depth;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x4];
    int ratio;  // 2C  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned char colorMultiply[0x10];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char colorAdd[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int matrix;                          // 58  src: GUESS (low)
    int unk5C;                          // 5C
    int unk60;                          // 60
    int unk64;                          // 64
    int unk68;                          // 68
    int unk6C;                          // 6C
    unsigned char _pad_70[0x26];
    unsigned short displayFlags;  // 96  src: GUESS (low)
};
static_assert(sizeof(Struct_140d3b010_v7) == 0x98, "Struct_140d3b010_v7 layout");
}


namespace {
// Struct_140d3b010_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3b010_v5 {
    unsigned char _pad_0[0x18];
    float colorMultiply;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    float colorAdd;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0xC];
    int matrix;                          // 38  src: GUESS (low)
    int unk3C;                          // 3C
    int unk40;                          // 40
    int unk44;                          // 44
    int unk48;                          // 48
    int unk4C;                          // 4C
    int ratio;                          // 50  src: GUESS (low)
    int depth;                          // 54  src: GUESS (medium)
    unsigned char _pad_58[0x6];
    unsigned char blendMode;                // 5E  src: GUESS (low)
    unsigned char placeFlags;                // 5F  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3b010_v5) == 0x60, "Struct_140d3b010_v5 layout");
}

extern "C" void* GArray_GFxFilterDesc_ctor(void* out, void* src);  // 140d301c0

extern "C" void sub_140d3b010(GFxDisplayList* self, Struct_140d3b010_v5* position) {
    long long savedTransform[5];
    long long unk08 = self->DisplayObjectArray_Size;
    unsigned long long insertIndex = 0;
    int unk54 = position->depth;
    Struct_140d3b010_v5* object = position;
    long long sum = unk08;
    long long idx;
    while (sum > 0) {
        idx = (sum >> 1) + (long long)insertIndex;
        Struct_140d3b010_e* e = (Struct_140d3b010_e*)((char**)self->DisplayObjectArray)[idx];
        if (e->depth >= unk54) {
            sum >>= 1;
        } else {
            insertIndex = idx + 1;
            sum += -1 - (sum >> 1);
        }
    }
    if (insertIndex < (unsigned long long)unk08) {
        Struct_140d3b010_v7* displayEntry = (Struct_140d3b010_v7*)((char**)self->DisplayObjectArray)[insertIndex];
        if (displayEntry->depth == unk54) {
            displayEntry->displayFlags &= 0xffbf;
            if (!(*(unsigned char (**)(void*))(displayEntry->vtbl + 0x38))(displayEntry)) {
                if (!(*(unsigned char (**)(void*))(displayEntry->vtbl + 0x30))(displayEntry))
                    return;
                (*(void (**)(void*, unsigned char))(displayEntry->vtbl + 0x40))(displayEntry, 1);
            }
            unsigned char unk5F = object->placeFlags;
            if (unk5F & 8) {
                char* vt = displayEntry->vtbl;
                _mm_storeu_ps((float*)&displayEntry->colorMultiply, _mm_loadu_ps(&object->colorMultiply));
                _mm_storeu_ps((float*)&displayEntry->colorAdd, _mm_loadu_ps(&object->colorAdd));
                (*(void (**)(void*))(vt + 8))(displayEntry);
                unk5F = object->placeFlags;
            }
            if (unk5F & 4) {
                displayEntry->matrix = object->matrix;
                displayEntry->unk5C = object->unk3C;
                displayEntry->unk60 = object->unk40;
                displayEntry->unk64 = object->unk44;
                displayEntry->unk68 = object->unk48;
                displayEntry->unk6C = object->unk4C;
                unk5F = object->placeFlags;
            }
            if ((signed char)unk5F < 0) {
                (*(void (**)(void*, unsigned char))(displayEntry->vtbl + 0x48))(displayEntry, object->blendMode);
                unk5F = object->placeFlags;
            }
            if (unk5F & 0x20) {
                char* vt = displayEntry->vtbl;
                void* r = GArray_GFxFilterDesc_ctor(savedTransform, object);
                (*(void (**)(void*, void*))(vt + 0x60))(displayEntry, r);
            }
            displayEntry->ratio = object->ratio;
        }
    }
}
