// name: LoadOrderBox::~LoadOrderBox  // src: GUESS (confidence: medium) (Cleanup chain on members then optional free of 0xB8 bytes via flag bit 0, returns this: deleting-des)
// sub_140137070: conditional holder reset, cleanup chain on this, optional free (flag bit 0) of 0xB8-byte object; returns this.
#include "types/UI_element.h"
#include "types/LoadOrderBox.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" char* sub_140137070(LoadOrderBox* a1, char a2) {
  try {
    if (*(long long*)&a1->entries) {
      BSTArrayHeapAllocator_Deallocate((void**)((char*)&a1->entries));
      a1->entries.size = 0;
    }
    BSTArrayBase_dtor_e0ca0((char*)&a1->entries.size);
    BSTArrayHeapAllocator_dtor((char*)&a1->entries);
    a1->Destruct();
    if ((a2 & 1) != 0)
      operator_delete_sized((char*)a1, 0xb8);
  } catch (...) {
    throw;
  }
  return ((char*)a1);
}
