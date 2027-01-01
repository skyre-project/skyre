// name: RegisterStaticInitializers  // src: GUESS (confidence: medium) (inits two globals, runs an array functor-init 10 elements, size 8, then atexit-registers a destructo)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143230788[];
extern "C" void Shutdown_ReleaseRefcountedTable();  // 141794a10

extern "C" void sub_14009b310() {
    static_object::ReservedArray(g_Main_UpdateComplexCount_data, 10, 0x8, Shutdown_ReleaseRefcountedTable);
}
