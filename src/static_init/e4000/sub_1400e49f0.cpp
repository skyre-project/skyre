// name: StaticInit_RegisterGlobalsAndAtexit  // src: GUESS (confidence: low) (constructs two globals, registers a table entry with descriptor, then calls atexit on its dtor)
// sub_1400e49f0: static-init thunk; ctors two globals, registers a BSTArray functor entry, atexit(dtor_1417b19c0).
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1433018b0[];
extern "C" char DAT_1433018c0[];
extern "C" char desc_1417e16e8[];
extern "C" void dtor_1417b19c0(void);

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct StackRec {
    void* vt;
    char* p;
};
}

extern "C" int sub_1400e49f0() {
    try {
        BSTArrayHeapAllocator_ctor(g_CreateTaskGroup_data_2);
        BSTArrayBase_ctor(g_BSFile_Release_BSTArrayBase);
        StackRec r;
        r.vt = (void*)desc_1417e16e8;
        r.p = g_CreateTaskGroup_data_2;
        BSTArrayBase_InitialReserve((void*)g_BSFile_Release_BSTArrayBase, (void***)&r, 0x40, 8);
        return crt_atexit(dtor_1417b19c0);
    } catch (...) {
        throw;
    }
}
