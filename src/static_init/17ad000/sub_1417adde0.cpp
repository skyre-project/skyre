// name: Setting_iMaxAllocatedMemoryBytes_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcac8 is the setting "iMaxAllocatedMemoryBytes:Papyrus")
// Stores a vtable into DAT_1420bcac8, calls the singleton's vslot 0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bcac8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417adde0() {
    try {
        DAT_1420bcac8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420bcac8);
        ((Setting*)&DAT_1420bcac8)->Destroy();
    } catch (...) {
        throw;
    }
}
