// name: SettingT<INISettingCollection>::InitCollection  // src: FO4_PDB (SettingT<INISettingCollection>::InitCollection, callgraph sim 0.88)
// sub_14019d780 -- INISettingCollection::GetSingleton(): lazily create the global INI setting
// collection (0x128 bytes from the MemoryManager) and cache it in DAT_143327860.
#include "mem_alloc_free_new_base.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3a0[];  // INISettingCollection::vftable
extern "C" void* DAT_143327860;  // singleton

namespace {
struct INISettingCollection : MMObj {
    void* vtbl;
    char flag;
    char pad[0x107];
    void* f110;
    void* f118;
    void* f120;
    INISettingCollection() {
        f110 = 0;
        flag = 0;
        f118 = 0;
        f120 = 0;
        vtbl = INISettingCollection_vftable;
    }
};
}

extern "C" void* sub_14019d780(void) throw(...) {
    if (!INISettingCollection_SettingT_INISettingCollection_pCollection)
        INISettingCollection_SettingT_INISettingCollection_pCollection = new INISettingCollection();
    return INISettingCollection_SettingT_INISettingCollection_pCollection;
}
