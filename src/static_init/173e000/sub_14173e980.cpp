// name: StaticFile_Shutdown  // src: GUESS (confidence: low) (null-checks global, closes it via sub_140ebae20, then frees it with size 8 via sub_1415a743c)
// sub_14173e980: if global obj non-null, release via sub_140ebae20 then tail-call sub_1415a743c(obj, 8).
#include "global_names.h"  // global names
struct FileObj;
extern "C" void* DAT_14219e7d8;
extern "C" void BSFile_Release(FileObj** pp);  // 140ebae20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_14173e980() {
    void* v = g_TES_SystemInit_ptr;
    if (v) {
        BSFile_Release((FileObj**)v);
        operator_delete_sized(v, 8);
    }
}
