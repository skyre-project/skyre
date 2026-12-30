// name: GTessellator::replaceMonotone_140e92870  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.774))
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditional slot acquire/move keyed by a3 (sub_140e92870).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140e92870_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GTessellator, field names from there)
struct Struct_140e92870_a1 {
    unsigned char _pad_0[0x40];
    long long VisibleStyles;  // 40
};
static_assert(sizeof(Struct_140e92870_a1) == 0x48, "Struct_140e92870_a1 layout");
}

namespace {
// Struct_140e92870_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e92870_a2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140e92870_a2) == 0x10, "Struct_140e92870_a2 layout");
}

namespace {
// Struct_140e92870_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e92870_result {
    long long unk00;                    // 00
    long long unk08;                    // 08
    int unk10;                          // 10
    int unk14;                          // 14
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e92870_result) == 0x20, "Struct_140e92870_result layout");
}

extern "C" char* GTessellator_startMonotone_92f80(char* self, int style);  // 140e92f80

namespace {
struct OW {
    char b[16];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e92870(Struct_140e92870_a1* self, Struct_140e92870_a2* object /* src: GUESS (low) */, int style /* src: GUESS (medium) */) {
    Struct_140e92870_result* result = (Struct_140e92870_result*)self->VisibleStyles;
    int unk14 = style;
    if (*(char*)((unsigned int)style + (long long)result)) {
        result = (Struct_140e92870_result*)object->unk08;
        if (result) {
            if (result->unk14 != style) {
                if (result->unk00) {
                    OW* newMonotone = (OW*)GTessellator_startMonotone_92f80((char*)self, style);
                    OW* unk08 = (OW*)object->unk08;
                    *newMonotone = *unk08;
                    newMonotone[1] = unk08[1];
                    result = (Struct_140e92870_result*)object->unk08;
                    result->unk00 = 0;
                    result->unk08 = -1;
                    result->unk10 = -1;
                    result->unk18 = 0;
                }
            }
            result->unk14 = unk14;
        } else {
            result = (Struct_140e92870_result*)GTessellator_startMonotone_92f80((char*)self, style);
            object->unk08 = result;
        }
    }
    return (long long)result;
}
