// name: Setting_bUseSaveGameHistory_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5408 is the setting "bUseSaveGameHistory:SaveGame")
// sub_1417936d0: install SettingT<INISettingCollection> vftable in DAT_1420b5408, register it with the singleton via vslot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5408;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417936d0(void) {
    try {
        DAT_1420b5408 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5408);
        ((Setting*)&DAT_1420b5408)->Destroy();
    } catch (...) {
        throw;
    }
}
