// name: CloseAndFreeFileHandle  // src: GUESS (confidence: low) (CloseHandle on +8 field, then destructor-like sub_140ebae20 and sized free 0x18 of the object)
// Releases a handle-bearing object: CloseHandle on its +8 handle, then sub_140ebae20 and tail-call sub_1415a743c(v, 0x18).
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_14060eeb0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060eeb0_obj {
    unsigned char _pad_0[0x8];
    unsigned long long handle;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060eeb0_obj) == 0x10, "Struct_14060eeb0_obj layout");
}

struct FileObj;
extern "C" void BSFile_Release(void* pp);  // 140ebae20
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void sub_14060eeb0(s64* slot /* src: GUESS (medium) */) {
    Struct_14060eeb0_obj* obj = (Struct_14060eeb0_obj*)(*slot);  // src: GUESS (medium)
    if (obj) {
        CloseHandle((HANDLE)obj->handle);
        BSFile_Release(obj);
        operator_delete_sized(obj, 0x18);
    }
}
