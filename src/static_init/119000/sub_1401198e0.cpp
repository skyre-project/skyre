// name: ScrapArray_Shutdown  // src: GUESS (confidence: low) (conditionally tears down obj+0x18 when obj+8 is set, then calls a helper on that member)
// sub_1401198e0: if obj->+8 != 0, call sub_140ce11f0(obj) and zero dword at obj+0x18; then call sub_140ce0ca0(obj+0x18).

namespace {
// Struct_1401198e0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401198e0_a1 {
    unsigned char _pad_0[0x8];
    long long entries;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401198e0_a1) == 0x20, "Struct_1401198e0_a1 layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0

extern "C" void sub_1401198e0(ScrapArray* scrapArray /* src: GUESS (medium) */) {
  try {
    char* p = (char*)((Struct_1401198e0_a1*)scrapArray)->count;
    if (((Struct_1401198e0_a1*)scrapArray)->entries) {
      BSScrapArrayAllocator_Deallocate(scrapArray);
      *(unsigned*)p = 0;
    }
    BSTArrayBase_dtor_e0ca0(p);
  } catch (...) {
    throw;
  }
}
