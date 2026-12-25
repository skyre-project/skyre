// name: BGSSaveLoadManager::ReleaseArrays  // src: GUESS (confidence: low) (three dynamic arrays freed and sizes zeroed; called alongside the BGSSaveLoadManager ctor/dtor)
// sub_14062be10: cloned from sub_140ceb4a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14062be10 -- destructor of three consecutive dynamic arrays at self+0x30, +0x18 and +0
// (each: data ptr, capacity, size dword at +0x10): for each, if data is allocated free it
// (sub_140ce0ed0) and zero the size, then run the array tail routines sub_140ce0ca0(&size) and
// sub_140ce0f30(array).

namespace {
// Struct_14062be10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062be10_self {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    unsigned char _pad_20[0x8];
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    long long unk30;                    // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14062be10_self) == 0x48, "Struct_14062be10_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* a);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" void sub_14062be10(char* self) {
  if (((Struct_14062be10_self*)self)->unk30 != 0) {
    EHCALL(BSTArrayHeapAllocator_Deallocate((char*)&((Struct_14062be10_self*)self)->unk30));
    ((Struct_14062be10_self*)self)->unk40 = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0((char*)&((Struct_14062be10_self*)self)->unk40));
  EHCALL(BSTArrayHeapAllocator_dtor((char*)&((Struct_14062be10_self*)self)->unk30));
  if (((Struct_14062be10_self*)self)->unk18 != 0) {
    EHCALL(BSTArrayHeapAllocator_Deallocate((char*)&((Struct_14062be10_self*)self)->unk18));
    ((Struct_14062be10_self*)self)->unk28 = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0((char*)&((Struct_14062be10_self*)self)->unk28));
  EHCALL(BSTArrayHeapAllocator_dtor((char*)&((Struct_14062be10_self*)self)->unk18));
  if (*(long long*)self != 0) {
    EHCALL(BSTArrayHeapAllocator_Deallocate(self));
    ((Struct_14062be10_self*)self)->unk10 = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0((char*)&((Struct_14062be10_self*)self)->unk10));
  EHCALL(BSTArrayHeapAllocator_dtor(self));
}
