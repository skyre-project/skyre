// name: AtExit_StaticElementArray_1431a4fd8  // src: GUESS (confidence: medium) (exit handler: runs the destructor over the 3 pointers that GetStaticElementArray returns)
// Static-init thunk: sub_1415a7e5c(&DAT_1431a4fd8, 8, 3, dtor_14024da80) inside an EH scope.
#include "counted_array_delete.h"
#include "global_names.h"

extern "C" void dtor_14024da80(void* pointer);

namespace {
struct ThreePointers {
    void* pointers[3];  // smart pointers
    __forceinline ~ThreePointers() { DestroyArray<8, 3, dtor_14024da80>(pointers); }
};
}
extern "C" ThreePointers DAT_1431a4fd8;

extern "C" void sub_141743ae0() throw(...) { GetStaticElementArray_static_data.~ThreePointers(); }
