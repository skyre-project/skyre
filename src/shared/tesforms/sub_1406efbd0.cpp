// name: BSScrapArrayHolder::Reset  // src: GUESS (confidence: low) (conditionally resets ScrapArray at +0x10 and zeroes a slot, then calls a final callee)
// sub_1406efbd0: if obj+0x18 != 0 { ScrapArray reset(obj+0x10); (obj+0x28 slot) zeroed } then nullsub_391(ptr)

namespace {
// Struct_1406efbd0_scrapArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406efbd0_scrapArr {
    unsigned char _pad_0[0x18];
    int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406efbd0_scrapArr) == 0x1C, "Struct_1406efbd0_scrapArr layout");
}

namespace {
// Struct_1406efbd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406efbd0_self {
    unsigned char _pad_0[0x10];
    unsigned char allocator[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long entries;                    // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned char count[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406efbd0_self) == 0x30, "Struct_1406efbd0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1406efbd0(Struct_1406efbd0_self* self /* src: GUESS (medium) */) {
    try {
        Struct_1406efbd0_scrapArr* scrapArr = (Struct_1406efbd0_scrapArr*)&self->allocator;  // src: GUESS (medium) (ScrapArray embedded at +0x10)
        void* target;  // src: GUESS (medium) (pointer handed to the final callee)
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(scrapArr);
            target = &scrapArr->count;
            scrapArr->count = 0;
        } else {
            target = &self->count;
        }
        BSTArrayBase_dtor_e0ca0(target);
    } catch (...) {
        throw;
    }
}
