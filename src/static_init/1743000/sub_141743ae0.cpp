// name: AtExit_StaticElementArray_1431a4fd8  // src: GUESS (confidence: medium) (exit handler: runs the destructor over the 3 pointers that GetStaticElementArray returns)
// Static-init thunk: sub_1415a7e5c(&DAT_1431a4fd8, 8, 3, dtor_14024da80) inside an EH scope.
#include "global_names.h"  // global names
extern "C" char DAT_1431a4fd8[];
extern "C" void dtor_14024da80(void* p);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_141743ae0() {
  try { CRT_EHVectorDestructorIterator(GetStaticElementArray_static_data, 8, 3, dtor_14024da80); } catch (...) { throw; }
}
