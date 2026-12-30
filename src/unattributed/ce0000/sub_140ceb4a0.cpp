// name: ReleaseThreeArrays  // src: GUESS (confidence: low) (frees three dynamic arrays at offsets 0x30/0x18/0 then runs tail routines; body of a destructor, own)
// sub_140ceb4a0 -- destructor of three consecutive dynamic arrays at self+0x30, +0x18 and +0
// (each: data ptr, capacity, size dword at +0x10): for each, if data is allocated free it
// (sub_140ce0ed0) and zero the size, then run the array tail routines sub_140ce0ca0(&size) and
// sub_140ce0f30(array).

namespace {
// Struct_140ceb4a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ceb4a0_self {
    unsigned char _pad_0[0x10];
    unsigned int firstCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long secondEntries;                    // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int secondCount;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    long long thirdEntries;                    // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int thirdCount;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140ceb4a0_self) == 0x48, "Struct_140ceb4a0_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* a);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" void sub_140ceb4a0(char* self) {
  if (((Struct_140ceb4a0_self*)self)->thirdEntries != 0) {
    EHCALL(BSTArrayHeapAllocator_Deallocate(self + 0x30));
    ((Struct_140ceb4a0_self*)self)->thirdCount = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0(self + 0x40));
  EHCALL(BSTArrayHeapAllocator_dtor(self + 0x30));
  if (((Struct_140ceb4a0_self*)self)->secondEntries != 0) {
    EHCALL(BSTArrayHeapAllocator_Deallocate(self + 0x18));
    ((Struct_140ceb4a0_self*)self)->secondCount = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0(self + 0x28));
  EHCALL(BSTArrayHeapAllocator_dtor(self + 0x18));
  if (*(long long*)self != 0) {
    EHCALL(BSTArrayHeapAllocator_Deallocate(self));
    ((Struct_140ceb4a0_self*)self)->firstCount = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0(self + 0x10));
  EHCALL(BSTArrayHeapAllocator_dtor(self));
}
