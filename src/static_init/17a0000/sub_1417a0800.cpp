// name: ReleaseGlobalFileObject  // src: GUESS (confidence: low) (frees global DAT_1432529a8 via a close call, then sized freeptr, 8; no named callers)
// sub_1417a0800: if global DAT_1432529a8 is non-null, release it via sub_140ebae20 then call sub_1415a743c(ptr, 8).
#include "global_names.h"  // global names
struct FileObj;
extern "C" void BSFile_Release(FileObj** pp);  // 140ebae20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* DAT_1432529a8;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417a0800() {
  void* managerFile = g_Projectile_Manager_ctor_ptr;
  if (managerFile) {
    BSFile_Release((FileObj**)managerFile);
    operator_delete_sized(managerFile, 8);
  }
}
