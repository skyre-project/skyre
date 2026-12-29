// name: InitializeGlobalTables  // src: GUESS (confidence: medium) (one-time guarded init of many global tables, then two sub_140ece7f0 registrations by index)
// sub_140bc4f40: one-time init of global tables (guarded by DAT_1432045f0), then two sub_140ece7f0 calls.
#include "types/Struct_140546d20.h"
#include <windows.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSResource__IEntryDB;

// Opaque_140bc4f40_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc4f40_buf;

extern "C" void* DAT_1432045f0;
extern "C" unsigned DAT_1432678bc;
extern "C" unsigned DAT_1432678cc;
extern "C" char DAT_1432678f0[];
extern "C" char DAT_1432679c0[];
extern "C" char DAT_1432679cc[];
extern "C" char DAT_1432679d4[];
extern "C" char DAT_1432679d8[];
extern "C" char DAT_1432679e8[];
extern "C" char DAT_1432679f0[];
extern "C" char DAT_143267a00[];
extern "C" char DAT_143267a08[];
extern "C" char DAT_143267a10[];
extern "C" char DAT_143267a18[];
extern "C" char DAT_143267a20[];
extern "C" char DAT_143267ae0[];
extern "C" char DAT_143267ae8[];
extern "C" char DAT_143267b18[];
extern "C" char DAT_143267b20[];
extern "C" char DAT_143267b28[];
extern "C" char DAT_14326db28[];
extern "C" char DAT_14326fb28[];
extern "C" char DAT_14326fb30[];
extern "C" char DAT_1420c5a58[];
extern "C" char DAT_141a05ff0[];

extern "C" void* BSResource_GetLocationRoot(void* self, char v);  // 140ece4c0
extern "C" BSResource__IEntryDB* IEntryDB_ctor(void* self);  // 140ecd450: IEntryDB::IEntryDB
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950: MemoryManager::Allocate
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4: EHVectorConstructorIterator
extern "C" void sub_140bc5de0(void* p);
extern "C" void sub_140bc5e00(void* p);
extern "C" void EmptyFunction_c6900(void* p);  // 140bc6900
extern "C" void EmptyFunction_c6930(void* p);  // 140bc6930
extern "C" long long BSResource_RegisterDBForExtension(int idx, void* obj);  // 140ece7f0: BSResource::ProcessWithGlobalLock

extern "C" long long sub_140bc4f40(void) {
    s64 ctx = 0;  // src: GUESS (low) stack scratch passed by address to sub_140ece4c0
    BSResource_GetLocationRoot(&ctx, 0);
    Struct_140546d20* tables = (Struct_140546d20*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium) global table block; field at +0x230 gets ctx
    if (!tables) {
        Struct_140546d20* initTable = (Struct_140546d20*)g_BSResource_EntryDB_BShkbHkxDB_DBTraits;  // src: GUESS (medium) same block, published as the guard value at the end
        tables = initTable;
        IEntryDB_ctor(initTable);
        *(void**)g_InitializeGlobalTables_data_2 = 0;
        *(long long*)g_InitializeGlobalTables_ptr = 0;
        *(unsigned*)g_InitializeGlobalTables_int_3 = 0;
        *(void**)g_InitializeGlobalTables_ptr_2 = g_InitializeGlobalTables_data;
        *(long long*)g_InitializeGlobalTables_ptr_3 = 0;
        *(unsigned*)g_InitializeGlobalTables_int_4 = 0;
        Opaque_140bc4f40_buf* buf = (Opaque_140bc4f40_buf*)BSResource_DAP_Allocate(0x200);  // src: GUESS (medium) 0x200-byte allocation, zeroed below
        *(void**)g_InitializeGlobalTables_ptr_4 = buf;
        *(unsigned long long*)g_InitializeGlobalTables_ptr_5 = 0x40;
        *(long long*)g_InitializeGlobalTables_ptr_6 = 0;
        *(long long*)g_InitializeGlobalTables_ptr_7 = 0;
        crt_memset(buf, 0, 0x200);
        EHVectorConstructorIterator(g_InitializeGlobalTables_data_3, 0x18, 8, sub_140bc5de0, EmptyFunction_c6900);
        *(unsigned*)g_InitializeGlobalTables_int_5 = 0;
        EHVectorConstructorIterator(g_InitializeGlobalTables_data_4, 0x18, 2, sub_140bc5de0, EmptyFunction_c6900);
        *(unsigned*)g_InitializeGlobalTables_int_6 = 0;
        *(long long*)g_pBSResource_Location_4 = 0;
        char* entry = g_InitializeGlobalTables_data_5;  // src: GUESS (medium) cursor over 0x18-byte entries
        s64 remaining = 0x400;  // src: GUESS (high) counts down from the 0x400 entry count
        EHVectorConstructorIterator(g_InitializeGlobalTables_data_5, 0x18, 0x400, sub_140bc5e00, EmptyFunction_c6930);
        *(unsigned*)g_InitializeGlobalTables_int_7 = 0x400;
        char** slot = (char**)g_InitializeGlobalTables_data_6;  // src: GUESS (medium) pointer table filled with entry addresses
        do {
            *slot = entry;
            entry += 0x18;
            ++slot;
            --remaining;
        } while (remaining);
        *(long long*)g_InitializeGlobalTables_ptr_8 = 0;
        *(void**)g_BSResource_EntryDB_BShkbHkxDB_DBTraits = BSResource_EntryDB_BShkbHkxDB_DBTraits_vftable;
        BSResource_EntryDB_BShkbHkxDB_pInstance = initTable;
    }
    tables->unk230 = ctx;
    BSResource_RegisterDBForExtension(g_InitializeGlobalTables_int, BSResource_EntryDB_BShkbHkxDB_pInstance);
    return BSResource_RegisterDBForExtension(g_InitializeGlobalTables_int_2, BSResource_EntryDB_BShkbHkxDB_pInstance);
}
