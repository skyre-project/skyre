// name: Setting_iWarpMaxPathFailureCount_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b81f8 is the setting "iWarpMaxPathFailureCount:Pathfinding")
// sub_14179e130: installs SettingT<INISettingCollection> vtable into global, dispatches vcall+0x10 on singleton, then tears down global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420b81f8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179e130() {
    struct Guard {
        ~Guard() { ((Setting*)&DAT_1420b81f8)->Destroy(); }
    } g;
    DAT_1420b81f8 = (void*)desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b81f8);
}
