// name: RegisterPathBuilderFactory_BSPathingRequest  // src: GUESS (confidence: high) (the vtable is AutoRegisterPathBuilderFactory<BSPathingRequest, PathBuilderBSPathingRequest>'s by RTTI)
// Runs at start-up: enters the factory that builds paths for a plain BSPathingRequest in the factory table. Every factory's
// initializer carries this code; the first one to run builds the table, which is a static local of its accessor.
#include <intrin.h>
#include <stddef.h>
#include "tls_block.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
struct FactoryTable {                  // a hash table with its 32 entries inside itself
    char unk00[4];
    unsigned capacity;                 // 04
    unsigned free;                     // 08
    unsigned good;                     // 0C
    const void* sentinel;              // 10
    char entryStorage[0x300];          // 18
    void* entries;                     // 318  null until the first insert
};
static_assert(offsetof(FactoryTable, entries) == 0x318, "factory table layout");
static_assert(sizeof(FactoryTable) == 0x320, "factory table layout");
}

extern "C" unsigned BSPathingRequest_GetClassType();  // 1411cbad0: BSPathingRequest::GetClassType
extern "C" char BSTScatterTable_Insert_f34a0(FactoryTable* table, const unsigned* key, void** factory, char* unused);  // 1404f34a0: insert
extern "C" int crt_atexit(void (*function)());  // 1415a7930: atexit
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c: _Init_thread_header
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac: _Init_thread_footer
extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset
extern "C" void sub_14178ddd0();                        // destroys the table
extern "C" void IPathBuilderFactoryBase_dtor();  // 1417b66a0: destroys the factory

extern "C" char DAT_141ac2168[];       // the factory's vtable
extern "C" char DAT_1420b32e4[];       // end-of-chain mark of all hash tables
extern "C" const void* DAT_143350a20;  // the factory: an object with no members
extern "C" FactoryTable DAT_1431ee5e8;
extern "C" int DAT_1431ee908;          // the table's initialization guard
extern "C" unsigned DAT_14369a278;     // _tls_index

// The compiler's check for a static local: was it built after this thread last looked?
static __forceinline bool MayBeUninitialized(int guard) {
    ModuleTlsBlock** blocks = (ModuleTlsBlock**)__readgsqword(0x58);
    return guard > blocks[g_tls_index]->initThreadEpoch;
}

static __forceinline FactoryTable* GetFactoryTable() {
    FactoryTable& table = BSPathing_BuildPath_static_data_2;
    if (MayBeUninitialized(BSPathing_BuildPath_guard)) {
        crt_Init_thread_header(&BSPathing_BuildPath_guard);
        if (BSPathing_BuildPath_guard == -1) {
            crt_memset(&table, 0, sizeof(table));
            table.capacity = 0;
            table.free = 0;
            table.good = 0;
            table.sentinel = BSPathing_BuildPath_static_data;
            table.entries = nullptr;
            crt_atexit(sub_14178ddd0);
            crt_Init_thread_footer(&BSPathing_BuildPath_guard);
        }
    }
    return &table;
}

extern "C" int sub_1400f2370() {
    unsigned requestType = BSPathingRequest_GetClassType();
    DAT_143350a20 = AutoRegisterPathBuilderFactory_BSPathingRequest_PathBuilderBSPathingRequest_vftable;
    FactoryTable* table = GetFactoryTable();
    void* factory = &DAT_143350a20;
    char unused;
    BSTScatterTable_Insert_f34a0(table, &requestType, &factory, &unused);
    return crt_atexit(IPathBuilderFactoryBase_dtor);
}
