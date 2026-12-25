// name: ReleaseHolderCounterPairs  // src: GUESS (confidence: low) (three holder pointers at +0x00/+0x18/+0x30 cleared with paired counters at +0x10/+0x28/+0x40 reset)
// sub_1401b0650: release three holder/counter pairs at +0x30/+0x40, +0x18/+0x28, +0x00/+0x10

namespace {
// Struct_1401b0650_base_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401b0650_base_3 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401b0650_base_3) == 0x48, "Struct_1401b0650_base_3 layout");
}

namespace {
// Struct_1401b0650_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401b0650_base_2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x10];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1401b0650_base_2) == 0x38, "Struct_1401b0650_base_2 layout");
}

namespace {
// Struct_1401b0650_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b0650_base {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x10];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1401b0650_base) == 0x38, "Struct_1401b0650_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401b0650(Struct_1401b0650_base_2* base /* src: GUESS (medium) */) {
    char* counterSlot;  // src: GUESS (medium)
    try {
        // Each pair: clear the holder if set and reset its counter, then run the shared release steps.
        if (base->unk30) {
            BSTArrayHeapAllocator_Deallocate(&base->unk30);
            counterSlot = (char*)((Struct_1401b0650_base_3*)base)->unk40;
            *(int*)counterSlot = 0;
        } else {
            counterSlot = (char*)((Struct_1401b0650_base_3*)base)->unk40;
        }
        BSTArrayBase_dtor_e0ca0(counterSlot);
        BSTArrayHeapAllocator_dtor(&base->unk30);

        if (base->unk18) {
            BSTArrayHeapAllocator_Deallocate(&base->unk18);
            counterSlot = (char*)((Struct_1401b0650_base_3*)base)->unk28;
            *(int*)counterSlot = 0;
        } else {
            counterSlot = (char*)((Struct_1401b0650_base_3*)base)->unk28;
        }
        BSTArrayBase_dtor_e0ca0(counterSlot);
        BSTArrayHeapAllocator_dtor(&base->unk18);

        if (base->unk00) {
            BSTArrayHeapAllocator_Deallocate(&base->unk00);
            counterSlot = (char*)((Struct_1401b0650_base_3*)base)->unk10;
            *(int*)counterSlot = 0;
        } else {
            counterSlot = (char*)((Struct_1401b0650_base_3*)base)->unk10;
        }
        BSTArrayBase_dtor_e0ca0(counterSlot);
        BSTArrayHeapAllocator_dtor(&base->unk00);
    } catch (...) {
        throw;
    }
}
