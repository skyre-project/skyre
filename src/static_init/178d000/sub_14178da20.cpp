// name: Setting_bFixNavmeshInfosOnLoad_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b31a0 is the setting "bFixNavmeshInfosOnLoad:Pathfinding")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b31a0;

// Registers SettingT<INISettingCollection> vtable in global, calls virtual on sub_14019d780() result, then releases.
extern "C" void sub_14178da20() {
    try {
        DAT_1420b31a0 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b31a0);
        ((Setting*)&DAT_1420b31a0)->Destroy();
    } catch (...) {
        throw;
    }
}
