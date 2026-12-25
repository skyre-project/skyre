// name: StaticDeinit_NiTArrayGlobal  // src: GUESS (confidence: low) (sets a vtable global, then destroys a heap array whose count sits at p-8 and frees it)
// sub_1417b1de0: publish NiTArray vtable to global; if array global is set, destroy elements and release it.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void BSTSmartPointer_Release_4da90(void*);  // 14024da90
extern "C" char DAT_141a47b00[];
extern "C" void* DAT_1420cee08;
extern "C" void* DAT_1420cee10;

extern "C" void* sub_1417b1de0() {
  try {
    g_NiTObjectArray_NiPointer_NiRefObject = NiTArray_NiPointer_NiRefObject_NiTNewInterface_NiPointer_NiRefObject_vftable;
    char* p = (char*)g_RefHandleTable_BindSlotRef_pRefObj;
    if (p) {
      unsigned long long* v = (unsigned long long*)(p - 8);
      CRT_EHVectorDestructorIterator(p, 8, *v, BSTSmartPointer_Release_4da90);
      return ((void* (*)(void*, unsigned long long))operator_delete_array_sized)(v, 8 + 8 * *v);
    }
    return (void*)NiTArray_NiPointer_NiRefObject_NiTNewInterface_NiPointer_NiRefObject_vftable;
  } catch (...) {
    throw;
  }
}
