// name: InitStaticTablesAndLoadDefaultPaths  // src: GUESS (confidence: low) (registers two static id tables, then loops 8 formatted paths into a global array; the callee names a)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1415e3820_interfaceRes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e3820_interfaceRes;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSResource_RegisterArchive(const char*, void*, void*);  // 140ecf2e0
extern "C" void* LoadMarketplaceResource(int, const char*, void*);  // 140126900
extern "C" void FormatString_27190(void*, const char*, int);  // 140127190
extern "C" void* MarketplaceInterface_LoadInterfaceResource(const char*);  // 140126df0
extern "C" char str_141b59748[];
extern "C" char str_141b59718[];
extern "C" char str_141b58020[];
extern "C" char DAT_14369aff8[];
extern "C" char DAT_14369aea8[];
extern "C" char DAT_1420da7c0[];
extern "C" char DAT_1420da580[];
extern "C" int DAT_14369aff0;
extern "C" void* DAT_14369b000[8];

namespace {
struct Str {
    char* p;
    int n;
    Str() {
        p = 0;
        n = 0;
    }
    ~Str() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, 0);
            p = 0;
        }
    }
};
struct Ent {
    unsigned id;
    unsigned pad;
    void* ptr;
};
}

extern "C" void sub_1415e3820() {
    BSResource_RegisterArchive(str_MarketplaceTexturesBsa, 0, 0);
    unsigned entryIndex = 0;  // src: GUESS (medium) (loop counter over first table)
    Ent* entry = (Ent*)g_Marketplace_Initialize_data_2;  // src: GUESS (medium) (walks id/ptr table)
    do {
        LoadMarketplaceResource(entry->id, (const char*)entry->ptr, g_pPictureRecord);
        ++entryIndex;
        ++entry;
    } while (entryIndex < 0x2a);
    entryIndex = 0;
    entry = (Ent*)g_Marketplace_Initialize_data;
    do {
        LoadMarketplaceResource(entry->id, (const char*)entry->ptr, g_pListNode_2);
        ++entryIndex;
        ++entry;
    } while (entryIndex < 0x24);
    g_MemoryManager_Shutdown_bb9b0_count = 0;  // count of successfully loaded interfaces
    int pathIndex = 0;  // src: GUESS (high) (1-based index passed to the format call, loop bound 8)
    void** outSlot = g_MemoryManager_Shutdown_bb9b0_pSlot18;  // src: GUESS (medium) (write cursor into the 8-entry global array)
    do {
        Str pathStr;  // src: GUESS (medium) (formatted path buffer, freed by destructor)
        ++pathIndex;
        FormatString_27190(&pathStr, str_141b59718, pathIndex);
        const char* pathPtr = str_141b58020;  // src: GUESS (low) (default path when format produced nothing)
        if (pathStr.p) pathPtr = pathStr.p;
        Opaque_1415e3820_interfaceRes* interfaceRes = (Opaque_1415e3820_interfaceRes*)MarketplaceInterface_LoadInterfaceResource(pathPtr);  // src: GUESS (low) (result of loading the interface resource)
        *outSlot = interfaceRes;
        if (interfaceRes) ++g_MemoryManager_Shutdown_bb9b0_count;
        ++outSlot;
    } while (pathIndex < 8);
}
