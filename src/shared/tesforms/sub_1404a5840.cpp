// name: TESPackage::CopyPackageTarget  // src: GUESS (confidence: medium) (copies compact type/value/count struct to runtime target; called from TESPackage::Load)
// sub_1404a5840: copy compact target/location struct to runtime representation
#include "types/Struct_1404a5840_1.h"
#include "types/Struct_1404a5840.h"
#include <stdint.h>

extern "C" Struct_1404a5840* sub_1404a5840(Struct_1404a5840* self /* src: GUESS (medium) */, Struct_1404a5840_1* src /* src: GUESS (medium) */) {
    unsigned char newType = *(const unsigned char*)src;  // src: GUESS (medium)
    unsigned char curType = self->targetType;  // src: GUESS (medium)
    if (curType != newType) {
        // a type change resets the payload at +8 to the default for the new type
        self->targetType = newType;
        curType = newType;
        switch (newType) {
        case 0:
        case 2:
        case 6:
            *(unsigned int*)&self->target = 0;
            curType = newType;
            break;
        case 1:
            self->target = 0;
            curType = newType;
            break;
        case 4:
            *(unsigned int*)&self->target = 0xFFFFFFFFu;
            curType = newType;
            break;
        case 5:
            *(unsigned int*)&self->target = 0xFFFFFFFFu;
            curType = newType;
            break;
        default:
            break;
        }
    }

    self->unk10 = src->unk08;

    switch (curType) {
    case 0:
    case 1:
    case 3:
        self->target = src->unk04;
        break;
    case 2:
    case 4:
    case 5:
        *(unsigned int*)&self->target = src->unk04;
        break;
    case 6:
        self->target = 0;
        break;
    default:
        break;
    }
    return self;  // src: GUESS (low)
}
