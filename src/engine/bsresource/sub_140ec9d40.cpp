// name: BSResourceBuffer::~BSResourceBuffer  // src: GUESS (confidence: low) (destructor releases storage at +8 when set, zeroes size at +0x18; class name is a guess)
// sub_140ec9d40 -- destructor of an array-holder: when the storage pointer at +8 is set, release it via
// sub_140ce11f0 and zero the size at +0x18; the size member's (empty) dtor sub_140ce0ca0 runs afterwards.
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
namespace {
struct SizeMember {
    unsigned v;
    ~SizeMember() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Holder {
    char pad0[8];
    void* storage;
    char pad1[8];
    SizeMember size;
    ~Holder() {
        if (storage) {
            BSScrapArrayAllocator_Deallocate(this);
            size.v = 0;
        }
    }
};
}
extern "C" void sub_140ec9d40(Holder* self) {
    self->Holder::~Holder();
}
