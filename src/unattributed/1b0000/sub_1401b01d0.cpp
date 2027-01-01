// name: ClearHolderSlots  // src: GUESS (confidence: low) (three slot teardowns at offsets 0x30/0x18/0x00, each releasing a held pointer and clearing its +0x10)
// sub_1401b01d0: tears down three holder slots at object offsets 0x30, 0x18, 0x00 (EH-guarded finalize).

namespace {
// Struct_slot_teardown_offset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_slot_teardown_offset {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_1401b01d0_obj: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401b01d0_obj {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18
    unsigned char unk30[0x8];           // 30
};
}

// Opaque_1401b01d0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b01d0_obj;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30

namespace {
struct FinalRelease {
    char* target;  // src: GUESS (medium)
    // runs on scope exit, including unwinding
    ~FinalRelease() { BSTArrayHeapAllocator_dtor(target); }
};

__forceinline void slot_teardown(char* offset /* src: GUESS (medium) */) {
    FinalRelease guard = {offset};  // src: GUESS (medium)
    void** slot = (void**)(offset);  // src: GUESS (medium)
    if (*slot) {
        BSTArrayHeapAllocator_Deallocate(slot);
        ((Struct_slot_teardown_offset*)offset)->unk10 = 0;
    }
    BSTArrayBase_dtor_e0ca0((char*)&((Struct_slot_teardown_offset*)offset)->unk10);
}
}

extern "C" void sub_1401b01d0(Opaque_1401b01d0_obj* self /* src: GUESS (medium) */) noexcept {
    Opaque_1401b01d0_obj* obj = self;  // src: GUESS (medium)
    slot_teardown((char*)&((Struct_1401b01d0_obj*)obj)->unk30[0]);
    slot_teardown((char*)&((Struct_1401b01d0_obj*)obj)->unk18[0]);
    slot_teardown((char*)obj);
}
