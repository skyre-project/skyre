// name: ReleaseStaticFileObj  // src: GUESS (confidence: low) (null-checks global DAT_14219e7e0, releases it via sub_140ebae20, then frees it via sub_1415a743cobj,)
// sub_14173e9c0: if (DAT_14219e7e0) { sub_140ebae20(&DAT_14219e7e0); tail-call sub_1415a743c(obj, 8); } return garbage
#include "global_names.h"  // global names
struct FileObj;
extern "C" void* DAT_14219e7e0;
extern "C" void BSFile_Release(FileObj** pp);  // 140ebae20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_14173e9c0() {
    void* v = g_TES_SystemInit_ptr_2;
    if (v) {
        BSFile_Release((FileObj**)v);
        operator_delete_sized(v, 8);
    }
}
