// name: EffectSetting::FilterCompare  // src: FO4_PDB (order: between 14014b150 and 14014b510; position, no other candidate close, 1 direct neighbour paired; FO4 size 206, here 171)
// locals: src: GUESS (confidence: medium) (named from their use)
// Predicate: validates object a1 against a descriptor a2 (callback, flag masks, field equality checks).

namespace {
// Struct_14014b390_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014b390_a1 {
    unsigned char _pad_0[0x68];
    unsigned int itemFlags;                 // 68  src: GUESS (low)
    unsigned char _pad_6C[0xC];
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x5C];
    unsigned int unkD8;                 // D8
    unsigned int unkDC;                 // DC
};
static_assert(sizeof(Struct_14014b390_a1) == 0xE0, "Struct_14014b390_a1 layout");
}

namespace {
// Struct_14014b390_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014b390_a2 {
    unsigned char _pad_0[0x58];
    unsigned char predicate[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* predicateContext;                        // 60  src: GUESS (medium)
    unsigned int flagMask;                 // 68  src: GUESS (medium)
    unsigned char _pad_6C[0xC];
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x5C];
    unsigned int unkD8;                 // D8
    unsigned int unkDC;                 // DC
};
static_assert(sizeof(Struct_14014b390_a2) == 0xE0, "Struct_14014b390_a2 layout");
}
extern "C" bool sub_14014b390(Struct_14014b390_a1* object /* src: GUESS (low) */, Struct_14014b390_a2* filter /* src: GUESS (medium) */, char matchAny /* src: GUESS (medium) */, int requiredFlags /* src: GUESS (medium) */) {
    bool result = true;
    if (filter) {
        typedef unsigned char (*PredFn)(void*, void*);
        PredFn f = *(PredFn*)&filter->predicate;
        if (f) {
            if (!f(object, filter->predicateContext))
                return false;
        }
        unsigned int unk68 = filter->flagMask;
        if (unk68) {
            unsigned int itemFlags = object->itemFlags;
            if (matchAny) {
                if (!((itemFlags & unk68) != 0))
                    return false;
            } else {
                if (!((unk68 & itemFlags) == unk68))
                    return false;
            }
        }
        if (requiredFlags && ((unsigned int)requiredFlags & object->itemFlags) == (unsigned int)requiredFlags)
            return false;
        unsigned int unk78 = filter->unk78;
        if (unk78 != 0xFFFFFFFFu && object->unk78 != unk78)
            return false;
        if (object->unkD8 != filter->unkD8 ||
            object->unkDC != filter->unkDC)
            return false;
    }
    return result;
}
