// name: MovementAgentPathFollowerStandard::ClearPathEntries  // src: GUESS (confidence: low) (loops over 0x1C-byte entries calling a cleanup, frees the buffer, zeroes the count)
// sub_1411d2740: if (a1->list) { for each count-entry call sub_1412479a0; sub_140ce11f0(a1); count=0; } tail-call sub_140ce0ca0(&a1->count)

namespace {
// Struct_1411d2740_scrapArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d2740_scrapArr {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411d2740_scrapArr) == 0x20, "Struct_1411d2740_scrapArr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (medium) */);  // 140ce11f0
extern "C" void EmptyFunction_479a0(void*);  // 1412479a0

extern "C" void sub_1411d2740(Struct_1411d2740_scrapArr* scrapArr /* src: GUESS (medium) */) {
    try {
        char* entries = (char*)scrapArr->unk08;  // src: GUESS (medium) list base, 0x1C-byte entries
        unsigned int* countPtr = (unsigned int*)&scrapArr->unk18;  // src: GUESS (medium) entry count
        if (entries) {
            if (*countPtr) {
                unsigned int remaining = *countPtr;  // src: GUESS (high) loop counter
                do {
                    EmptyFunction_479a0(entries);
                    entries += 0x1C;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(scrapArr);
            *countPtr = 0;
        }
        BSTArrayBase_dtor_e0ca0(countPtr);
    } catch (...) {
        throw;
    }
}
