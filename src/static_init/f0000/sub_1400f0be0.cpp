// name: _GLOBAL__sub_I_NoMusic  // src: GUESS (confidence: low) (static-init pattern: member inits, flag stores, then atexitdestructor for an anonymous-namespace glo)
// Static init for anonymous-namespace NoMusic global: member inits, vtable/flag stores, atexit(dtor).
#include "global_names.h"  // global names
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSIMusicType_ReleaseMembers_On(void);  // 1417b5b50
extern "C" char DAT_1420d3cc8[];
extern "C" char DAT_1420d3cd8[];
extern "C" char DAT_1420d3ce0[];
extern "C" char DAT_1420d3cf0[];
extern "C" char DAT_141abb678[];
extern "C" void* DAT_1420d3cb0;
extern "C" int DAT_1420d3cf8;
extern "C" unsigned char DAT_1420d3cbc;

extern "C" int sub_1400f0be0() {
    try {
        BSTArrayHeapAllocator_ctor(DAT_1420d3cc8);
        BSTArrayBase_ctor(DAT_1420d3cd8);
        BSTArrayHeapAllocator_ctor(DAT_1420d3ce0);
        BSTArrayBase_ctor(DAT_1420d3cf0);
        DAT_1420d3cf8 = 0;
        g_BSIMusicType = (void*)NoMusic_vftable;
        DAT_1420d3cbc = 0x64;
        return crt_atexit(BSIMusicType_ReleaseMembers_On);
    } catch (...) {
        throw;
    }
}
