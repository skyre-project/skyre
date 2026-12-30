// name: ScrapArray::Reset  // src: GUESS (confidence: low) (frees buffer at +0x8 if set, zeroes +0x18, then calls a tail routine on it)

namespace {
// Struct_140314230_scrap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140314230_scrap {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140314230_scrap) == 0x20, "Struct_140314230_scrap layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
// Conditionally releases the scrap array at +0x8 (resetting +0x18) then calls the tail routine on +0x18.
extern "C" void sub_140314230(ScrapArray* scrap /* src: GUESS (medium) */) {
    try {
        void* tailArg;  // src: GUESS (medium) pointer to the +0x18 field passed to the tail routine
        if (((Struct_140314230_scrap*)scrap)->buffer) {
            BSScrapArrayAllocator_Deallocate(scrap);
            tailArg = ((Struct_140314230_scrap*)scrap)->count;
            *(int*)tailArg = 0;
        } else {
            tailArg = ((Struct_140314230_scrap*)scrap)->count;
        }
        (BSTArrayBase_dtor_e0ca0)(tailArg);
    } catch (...) {
        throw;
    }
}
