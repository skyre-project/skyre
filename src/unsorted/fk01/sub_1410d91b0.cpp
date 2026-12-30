// name: hkLs_toiActivateConstraintsLinkingActivatedEntities  // src: LE_MAP (?hkLs_toiActivateConstraintsLinkingActivatedEntities@@YAXAAV?$hkArray@UhkpConstraintSchemaInfo@@UhkContainerHeapAllocator@@@@AAHAAV?$hkFixedArray@E@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.3, 2.0 above the next one)
// sub_1410d91b0: partitions 24-byte array elements matching node byte flags == 0x10
#include <stdint.h>

namespace {
// Struct_1410d91b0_data_ptr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d91b0_data_ptr {
    unsigned char _pad_0[0x60];
    char* shapePair;  // 60  src: GUESS (medium)
};
}

namespace {
// Struct_1410d91b0_c1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d91b0_c1 {
    unsigned char _pad_0[0xFC];
    unsigned short layerIndex;  // FC  src: GUESS (low)
    unsigned char _pad_FE[0x2];
};
static_assert(sizeof(Struct_1410d91b0_c1) == 0x100, "Struct_1410d91b0_c1 layout");
}

namespace {
// Struct_1410d91b0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d91b0_p {
    unsigned char _pad_0[0x8];
    void* shapeA;                        // 08  src: GUESS (low)
    void* shapeB;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410d91b0_p) == 0x18, "Struct_1410d91b0_p layout");
}

namespace {
struct Elem24 {
    void* ptr;
    uint64_t b;
    uint64_t c;
};

struct Array24 {
    Elem24* data;
    int32_t size;
    int32_t cap;
};

struct FlagTable {
    const uint8_t* flags;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410d91b0(Array24* entryList /* src: GUESS (medium) */, int32_t* startIdx /* src: GUESS (medium) */, const FlagTable* flagInfo /* src: GUESS (medium) */) {
    for (int32_t i = *startIdx; i < entryList->size; ++i) {
        const uint8_t* flags = flagInfo->flags;
        Struct_1410d91b0_p* p = (Struct_1410d91b0_p*)((Struct_1410d91b0_data_ptr*)entryList->data[i].ptr)->shapePair;
        Struct_1410d91b0_c1* shapeA = (Struct_1410d91b0_c1*)p->shapeA;
        if (flags[shapeA->layerIndex] == 0x10) {
            Struct_1410d91b0_c1* shapeB = (Struct_1410d91b0_c1*)p->shapeB;
            if (flags[shapeB->layerIndex] == 0x10) {
                int32_t idx = (*startIdx)++;
                Elem24* base = entryList->data;
                Elem24 tmp = base[idx];
                base[idx] = base[i];
                base[i] = tmp;
            }
        }
    }
}
