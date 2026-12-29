// name: GFxDisplayList::MoveDisplayObject  // src: SCALEFORM_SDK (declared in GFxDlist.h; finds the character at a depth and gives it new matrix, colour transform, ratio and clip depth)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_140d3b010_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3b010_e {
    unsigned char _pad_0[0x24];
    int unk24;  // 24
};
static_assert(sizeof(Struct_140d3b010_e) == 0x28, "Struct_140d3b010_e layout");
}

namespace {
// Struct_140d3b010_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3b010_v7 {
    char* unk00;  // 00
    unsigned char _pad_8[0x1C];
    int unk24;  // 24
    unsigned char _pad_28[0x4];
    int unk2C;  // 2C
    unsigned char _pad_30[0x8];
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    int unk58;                          // 58
    int unk5C;                          // 5C
    int unk60;                          // 60
    int unk64;                          // 64
    int unk68;                          // 68
    int unk6C;                          // 6C
    unsigned char _pad_70[0x26];
    unsigned short unk96;  // 96
};
static_assert(sizeof(Struct_140d3b010_v7) == 0x98, "Struct_140d3b010_v7 layout");
}

namespace {
// Struct_140d3b010_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxDisplayList at the same offsets
struct Struct_140d3b010_a1 {
    void* DisplayObjectArray;                        // 00
    long long DisplayObjectArray_Size;                    // 08
};
static_assert(sizeof(Struct_140d3b010_a1) == 0x10, "Struct_140d3b010_a1 layout");
}

namespace {
// Struct_140d3b010_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3b010_v5 {
    unsigned char _pad_0[0x18];
    float unk18;  // 18
    unsigned char _pad_1C[0xC];
    float unk28;  // 28
    unsigned char _pad_2C[0xC];
    int unk38;                          // 38
    int unk3C;                          // 3C
    int unk40;                          // 40
    int unk44;                          // 44
    int unk48;                          // 48
    int unk4C;                          // 4C
    int unk50;                          // 50
    int unk54;                          // 54
    unsigned char _pad_58[0x6];
    unsigned char unk5E;                // 5E
    unsigned char unk5F;                // 5F
};
static_assert(sizeof(Struct_140d3b010_v5) == 0x60, "Struct_140d3b010_v5 layout");
}

extern "C" void* GArray_GFxFilterDesc_ctor(void* out, void* src);  // 140d301c0

extern "C" void sub_140d3b010(Struct_140d3b010_a1* self, Struct_140d3b010_v5* position) {
    long long savedTransform[5];
    long long unk08 = self->DisplayObjectArray_Size;
    unsigned long long insertIndex = 0;
    int unk54 = position->unk54;
    Struct_140d3b010_v5* object = position;
    long long sum = unk08;
    long long idx;
    while (sum > 0) {
        idx = (sum >> 1) + (long long)insertIndex;
        Struct_140d3b010_e* e = (Struct_140d3b010_e*)((char**)self->DisplayObjectArray)[idx];
        if (e->unk24 >= unk54) {
            sum >>= 1;
        } else {
            insertIndex = idx + 1;
            sum += -1 - (sum >> 1);
        }
    }
    if (insertIndex < (unsigned long long)unk08) {
        Struct_140d3b010_v7* displayEntry = (Struct_140d3b010_v7*)((char**)self->DisplayObjectArray)[insertIndex];
        if (displayEntry->unk24 == unk54) {
            displayEntry->unk96 &= 0xffbf;
            if (!(*(unsigned char (**)(void*))(displayEntry->unk00 + 0x38))(displayEntry)) {
                if (!(*(unsigned char (**)(void*))(displayEntry->unk00 + 0x30))(displayEntry))
                    return;
                (*(void (**)(void*, unsigned char))(displayEntry->unk00 + 0x40))(displayEntry, 1);
            }
            unsigned char unk5F = object->unk5F;
            if (unk5F & 8) {
                char* vt = displayEntry->unk00;
                _mm_storeu_ps((float*)&displayEntry->unk38, _mm_loadu_ps(&object->unk18));
                _mm_storeu_ps((float*)&displayEntry->unk48, _mm_loadu_ps(&object->unk28));
                (*(void (**)(void*))(vt + 8))(displayEntry);
                unk5F = object->unk5F;
            }
            if (unk5F & 4) {
                displayEntry->unk58 = object->unk38;
                displayEntry->unk5C = object->unk3C;
                displayEntry->unk60 = object->unk40;
                displayEntry->unk64 = object->unk44;
                displayEntry->unk68 = object->unk48;
                displayEntry->unk6C = object->unk4C;
                unk5F = object->unk5F;
            }
            if ((signed char)unk5F < 0) {
                (*(void (**)(void*, unsigned char))(displayEntry->unk00 + 0x48))(displayEntry, object->unk5E);
                unk5F = object->unk5F;
            }
            if (unk5F & 0x20) {
                char* vt = displayEntry->unk00;
                void* r = GArray_GFxFilterDesc_ctor(savedTransform, object);
                (*(void (**)(void*, void*))(vt + 0x60))(displayEntry, r);
            }
            displayEntry->unk2C = object->unk50;
        }
    }
}
