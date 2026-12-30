// name: PathBuffer::Reset  // src: GUESS (confidence: low) (conditionally releases scrap array at +0x18, zeroes its counter, then tail-calls a helper)
// Conditionally resets a scrap-array at +0x18 (clears its counter, releases via sub_140ce11f0) then calls sub_140ce0ca0 on it.

namespace {
// Struct_140502770_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140502770_self {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140502770_self) == 0x20, "Struct_140502770_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" long long sub_140502770(Struct_140502770_self* self /* src: GUESS (medium) */) {
    try {
        ScrapArray* scrapArray = (ScrapArray*)&self->count;  // src: GUESS (medium)
        if (self->buffer) {
            BSScrapArrayAllocator_Deallocate(self);
            *(unsigned*)scrapArray = 0;
        }
        return ((long long (*)(void*))BSTArrayBase_dtor_e0ca0)(scrapArray);
    } catch (...) {
        throw;
    }
}
