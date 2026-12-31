// name: BSPlatform::BNet::ContentQuery::~ContentQuery  // src: GUESS (confidence: medium) (teardown of owned members at +0x90/+0x78/+0x60/+0x70 and the object at +0x38)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c10f0: teardown of owned members at +0x90/+0x78/+0x60/+0x70 and the object at +0x38

namespace {
// Struct_1412c10f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c10f0_a1 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x20];
    void* handles;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    unsigned int count;  // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
    unsigned char entries[0x18];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412c10f0_a1) == 0x98, "Struct_1412c10f0_a1 layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArray_dtor_85690(void* p);  // 140585690
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1412c10f0(void* self) noexcept {
    Struct_1412c10f0_a1* contentQuery = (Struct_1412c10f0_a1*)self;
    try {
        FreeBlockAndNull((void**)&contentQuery->unk90);
        BSTArray_dtor_85690(&contentQuery->entries);
        if (contentQuery->handles) {
            BSTArrayHeapAllocator_Deallocate(&contentQuery->handles);
            contentQuery->count = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&contentQuery->count);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&contentQuery->handles);
        void* unk38 = contentQuery->callback;
        if (unk38) {
            (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != self);
            contentQuery->callback = 0;
        }
    } catch (...) {
        throw;
    }
}
