// name: InitStaticNiTArray  // src: GUESS (confidence: low) (stores a vftable to a global, then destroys elements and frees a heap array if one is set)
// sub_1417b1fd0: store NiTArray vftable to DAT_1420cf180; if DAT_1420cf188 set, destroy array elements and free it.
#include "global_names.h"  // global names
extern "C" char DAT_141a4dd50[];
extern "C" void* DAT_1420cf180;
extern "C" void* DAT_1420cf188;
extern "C" void dtor_140f131d0(void*);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void** sub_1417b1fd0() {
  void** result = (void**)(void*)NiTArray_NiTNewInterface_NiPointer_NiMetricsOutputModule_vftable;
  g_NiTObjectArray_NiPointer_NiMetricsOutputModule = (void*)NiTArray_NiTNewInterface_NiPointer_NiMetricsOutputModule_vftable;
  if (g_ResetGlobalRefArray_pRefObj) {
    char* headerBytes = (char*)g_ResetGlobalRefArray_pRefObj - 8;
    CRT_EHVectorDestructorIterator(g_ResetGlobalRefArray_pRefObj, 8, *(unsigned long long*)headerBytes, dtor_140f131d0);
    return (void**)((void* (*)(void*, unsigned long long))operator_delete_array_sized)(headerBytes, 8 * *(unsigned long long*)headerBytes + 8);
  }
  return result;
}
