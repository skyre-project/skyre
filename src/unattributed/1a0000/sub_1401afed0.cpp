// name: ReleaseThreeRefPairs  // src: GUESS (confidence: low) (three ptr/slot pairs at +0x00/+0x18/+0x30 each released via sub_140ce0ed0 then zeroed; no class cont)
// sub_1401afed0: three-stage member-pair release at +0x30/+0x40, +0x18/+0x28, +0x00/+0x10; final f30(a1) runs from a dtor

namespace {
// Struct_1401afed0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401afed0_self {
    void* primaryEntries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned char primaryCount[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* secondaryEntries;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned char secondaryCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* tertiaryEntries;                        // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned char tertiaryCount[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401afed0_self) == 0x48, "Struct_1401afed0_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct TailRelease {
    char* target;  // src: GUESS (low)
    ~TailRelease() { BSTArrayHeapAllocator_dtor(target); }
};
}

// Releases three pointer/counter pairs; the trailing f30 call runs from the dtor.
extern "C" void sub_1401afed0(Struct_1401afed0_self* self /* src: GUESS (medium) */) {
    TailRelease tailRelease{(char*)self};  // src: GUESS (low)
    char* slot;  // src: GUESS (medium)
    if (self->tertiaryEntries) {
        BSTArrayHeapAllocator_Deallocate(&self->tertiaryEntries);
        slot = (char*)&self->tertiaryCount;
        *(unsigned*)slot = 0;
    } else {
        slot = (char*)&self->tertiaryCount;
    }
    BSTArrayBase_dtor_e0ca0(slot);
    BSTArrayHeapAllocator_dtor(&self->tertiaryEntries);

    if (self->secondaryEntries) {
        BSTArrayHeapAllocator_Deallocate(&self->secondaryEntries);
        slot = (char*)&self->secondaryCount;
        *(unsigned*)slot = 0;
    } else {
        slot = (char*)&self->secondaryCount;
    }
    BSTArrayBase_dtor_e0ca0(slot);
    BSTArrayHeapAllocator_dtor(&self->secondaryEntries);

    if (self->primaryEntries) {
        BSTArrayHeapAllocator_Deallocate(self);
        slot = (char*)&self->primaryCount;
        *(unsigned*)slot = 0;
    } else {
        slot = (char*)&self->primaryCount;
    }
    BSTArrayBase_dtor_e0ca0(slot);
}
