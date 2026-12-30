// name: BSTEventSource::~BSTEventSource  // src: GUESS (confidence: low) (conditional release of a pointer at +0x0, zeroes +0x10, then tail-calls a base teardown; destructor-)
// sub_1407b1530: conditional teardown of a1 (ed0 if *a1 set, zero +0x10), then ca0(a1+0x10), tail-call f30(a1)

namespace {
// Struct_1407b1530_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b1530_self {
    void* buffer;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407b1530_self) == 0x18, "Struct_1407b1530_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1407b1530(Struct_1407b1530_self* objAddr /* src: GUESS (low) */) {
    Struct_1407b1530_self* self = objAddr;  // src: GUESS (medium) raw view of the object, offsets used below
    try {
        if (self->buffer) {
            // frees the buffer at +0x0 (BSTArrayBase::FreeBuffer), then clears the count at +0x10
            BSTArrayHeapAllocator_Deallocate(self);
            self->count = 0;
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
