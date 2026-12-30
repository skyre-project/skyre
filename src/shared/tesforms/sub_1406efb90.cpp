// name: ReleaseScrapBuffer  // src: GUESS (confidence: low) (frees the array at this+0x28 when this+0x30 is set, zeroes this+0x40, then forwards)
// sub_1406efb90: if [this+0x30] != 0, release the scrap array at this+0x28 and zero dword this+0x40; then forward to sub_140ce0ca0(this+0x40).

namespace {
// Struct_1406efb90_scrap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406efb90_scrap {
    unsigned char _pad_0[0x18];
    int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406efb90_scrap) == 0x1C, "Struct_1406efb90_scrap layout");
}

namespace {
// Struct_1406efb90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406efb90_self {
    unsigned char _pad_0[0x28];
    unsigned char allocator[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long entries;                    // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned char count[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406efb90_self) == 0x48, "Struct_1406efb90_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" long long sub_1406efb90(Struct_1406efb90_self* self /* src: GUESS (medium) */) {
    try {
        Struct_1406efb90_scrap* scrap = (Struct_1406efb90_scrap*)&self->allocator;  // src: GUESS (medium)
        if (self->entries != 0) {
            BSScrapArrayAllocator_Deallocate(scrap);
            // reset the field that sits 0x18 into the array block, so the forward call sees it cleared
            scrap->count = 0;
            return ((long long (*)(void*))BSTArrayBase_dtor_e0ca0)(&scrap->count);
        }
        return ((long long (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->count);
    } catch (...) {
        throw;
    }
}
