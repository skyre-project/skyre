// name: StaticInit_M2D_Globals  // src: GUESS (confidence: low) (static-init thunk constructs two globals, sizes one BSTArray with 0x400/0x10, then registers atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431df168[];
extern "C" void DestroyReferenceArray();  // 141748790

extern "C" void sub_14001a490() {
    static_object::ReservedArray(g_DestroyReferenceArray_data, 1024, 0x10, DestroyReferenceArray);
}
