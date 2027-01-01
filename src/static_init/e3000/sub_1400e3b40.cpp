// name: InitStaticGlobalsAndRegisterArrayAllocator  // src: GUESS (confidence: low) (initializes two globals, registers a heap-allocator functor with size 0x10 and alignment 0x40, then )
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143273970[];
extern "C" void ShutdownRecordTable();  // 1417b0d90

extern "C" void sub_1400e3b40() {
    static_object::ReservedArray(PendingIOA, 16, 0x40, ShutdownRecordTable);
}
