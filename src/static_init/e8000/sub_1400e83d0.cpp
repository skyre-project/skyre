// name: StaticInit_BSTArrayGlobal  // src: GUESS (confidence: low) (runs ctor, init and array-fill calls on globals, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e1f8[];
extern "C" void BSTArray_dtor_b2480();  // 1417b2480

extern "C" void sub_1400e83d0() {
    static_object::ReservedArray(BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue, 512, 0x18, BSTArray_dtor_b2480);
}
