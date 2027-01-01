// name: BSAnimationFileRequest::~BSAnimationFileRequest  // src: GUESS (confidence: low) (conditionally releases first-word holder, zeroes +0x10, then frees self; destructor shape)
// sub_140beb060: conditional release of a1's holder, zero dword at +0x10, then nullsub + release a1.

namespace {
// Struct_140beb060_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140beb060_slot {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140beb060_slot) == 0x18, "Struct_140beb060_slot layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* sub_140beb060(Struct_140beb060_slot* self /* src: GUESS (low) */) noexcept {
    try {
        Struct_140beb060_slot* slot = self;  // src: GUESS (medium) first word of self is the held pointer
        if (slot->entries) {
            BSTArrayHeapAllocator_Deallocate(slot);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
        return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
