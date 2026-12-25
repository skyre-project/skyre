// name: BSResource::InitGlobalSubsystem  // src: GUESS (confidence: low) (one-time guarded init of many globals, then dispatches via sub_140ece7f0 on a stored index)
// One-time init of global subsystem state at 0x1432035xx, then dispatch via sub_140ece7f0.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_g_pBSResource_EntryDB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_pBSResource_EntryDB {
    unsigned char _pad_0[0x380];
    long long unk380;  // 380
};
}
struct BSResource__IEntryDB;

extern "C" BSResource__IEntryDB* IEntryDB_ctor(void* self);  // 140ecd450
extern "C" void* BSResource_GetLocationRoot(void* tableOut /* src: GUESS (low) (out-param receiving table pointer) */, char useDefault /* src: GUESS (low) (second arg, always 0 here) */);  // 140ece4c0
extern "C" long long BSResource_RegisterDBForExtension(int a1, void* a2);  // 140ece7f0
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void sub_14051dbc0(void* p);
extern "C" void EmptyFunction_1e650(void* p);  // 14051e650
extern "C" char* sub_14051dbe0(void* p);

extern "C" char DAT_1432035dc[];
extern "C" char DAT_1432035e8[];
extern "C" char DAT_1432035f0[];
extern "C" char DAT_1432036c0[];
extern "C" char DAT_1432036cc[];
extern "C" char DAT_1432036d4[];
extern "C" char DAT_1432036d8[];
extern "C" char DAT_1432036e8[];
extern "C" char DAT_1432036f0[];
extern "C" char DAT_143203700[];
extern "C" char DAT_143203708[];
extern "C" char DAT_143203710[];
extern "C" char DAT_143203718[];
extern "C" char DAT_143203720[];
extern "C" char DAT_1432037e0[];
extern "C" char DAT_1432037e8[];
extern "C" char DAT_143203968[];
extern "C" char DAT_143203970[];
extern "C" char DAT_143203978[];
extern "C" char DAT_143203f80[];
extern "C" char DAT_1420b3494[];
extern "C" char DAT_1418e3928[];

namespace {
struct EHGuard {
    ~EHGuard() {}
};
}

extern "C" __int64 sub_14051d580() {
    EHGuard g;
    __int64 selectedTable = 0;  // src: GUESS (low) (filled by sub_140ece4c0, stored at subsystem+0x380)
    __int64* volatile subsystem = 0;  // src: GUESS (medium) (global init object stored at DAT_1432035f0)
    void* volatile volatileSlot = 0;  // src: GUESS (low) (value copied from DAT_1432036c0 during init)
    if (*(__int64*)g_pBSResource_EntryDB == 0) {
        // First call only: populate all global subsystem state.
        subsystem = (__int64*)g_BSResource_EntryDB_BGSTerrainVisibilityDataDB_DBTraits;
        IEntryDB_ctor(subsystem);
        volatileSlot = g_BSResource_InitGlobalSubsystem_data_2;
        *(__int64*)g_BSResource_InitGlobalSubsystem_ptr = 0;
        *(int*)g_BSResource_InitGlobalSubsystem_int_2 = 0;
        *(char**)g_BSResource_InitGlobalSubsystem_ptr_2 = g_BSResource_InitGlobalSubsystem_data;
        *(__int64*)g_BSResource_InitGlobalSubsystem_ptr_3 = 0;
        *(int*)g_BSResource_InitGlobalSubsystem_int_3 = 0;
        char* buffer = (char*)BSResource_DAP_Allocate(0x200);  // src: GUESS (medium) (0x200-byte zeroed allocation)
        *(char**)g_BSResource_InitGlobalSubsystem_ptr_4 = buffer;
        *(__int64*)g_BSResource_InitGlobalSubsystem_ptr_5 = 0x40;
        *(__int64*)g_BSResource_InitGlobalSubsystem_ptr_6 = 0;
        *(__int64*)g_BSResource_InitGlobalSubsystem_ptr_7 = 0;
        memset(buffer, 0, 0x200);
        EHVectorConstructorIterator(g_BSResource_InitGlobalSubsystem_data_3, 0x18, 8, sub_14051dbc0, EmptyFunction_1e650);
        *(int*)g_BSResource_InitGlobalSubsystem_int_4 = 0;
        EHVectorConstructorIterator(g_BSResource_InitGlobalSubsystem_data_4, 0x18, 0x10, sub_14051dbc0, EmptyFunction_1e650);
        *(int*)g_BSResource_InitGlobalSubsystem_int_5 = 0;
        *(__int64*)g_pBSResource_Location_3 = 0;
        sub_14051dbe0(g_BSFixedObjectPool);
        *(__int64*)g_BSResource_InitGlobalSubsystem_ptr_8 = 0;
        *(char**)g_BSResource_EntryDB_BGSTerrainVisibilityDataDB_DBTraits = BSResource_EntryDB_BGSTerrainVisibilityDataDB_DBTraits_vftable;
        *(char**)g_pBSResource_EntryDB = g_BSResource_EntryDB_BGSTerrainVisibilityDataDB_DBTraits;
    }
    BSResource_GetLocationRoot(&selectedTable, 0);
    ((Struct_g_pBSResource_EntryDB*)(*(char**)g_pBSResource_EntryDB))->unk380 = selectedTable;
    return BSResource_RegisterDBForExtension(*(unsigned*)g_BSResource_InitGlobalSubsystem_int, (void*)*(__int64*)g_pBSResource_EntryDB);
}
