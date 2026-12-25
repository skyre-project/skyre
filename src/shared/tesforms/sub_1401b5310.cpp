// name: SettingT<INIPrefSettingCollection>::InitCollection  // src: FO4_PDB (SettingT<INIPrefSettingCollection>::InitCollection, vtref sim 0.88)
// sub_1401b5310 -- INIPrefSettingCollection::GetSingleton / lazy-create (size 0x128 object).
#include "types/MemoryManager.h"
#include "types/INISettingCollection.h"
#include <stddef.h>

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char vtbl_1417f01c8[];  // INIPrefSettingCollection::vftable
extern "C" void* DAT_143275710;  // the singleton

namespace {
struct INIPrefColl {
    const void* vftable;                // +0x000
    unsigned char flag;                 // +0x008
    char pad[0x110 - 9];
    void* a;                            // +0x110
    void* b;                            // +0x118
    void* c;                            // +0x120

    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    INIPrefColl() {
        a = 0;
        flag = 0;
        b = 0;
        c = 0;
        vftable = vtbl_1417f01c8;
    }
};
}

extern "C" INISettingCollection* sub_1401b5310() {
    if (!INIPrefSettingCollection_SettingT_INIPrefSettingCollection_pCollection) {
        INIPrefColl* prefColl = new INIPrefColl;  // src: GUESS (medium) (allocated then published as singleton)
        INIPrefSettingCollection_SettingT_INIPrefSettingCollection_pCollection = prefColl;
        return (INISettingCollection*)prefColl;
    }
    return (INISettingCollection*)INIPrefSettingCollection_SettingT_INIPrefSettingCollection_pCollection;
}
