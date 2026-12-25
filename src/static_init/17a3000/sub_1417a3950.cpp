// name: Setting_fOverShoulderHorsePosX_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba310 is the setting "fOverShoulderHorsePosX:Camera")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba310;
// sub_1417a3950: install SettingT<INISettingCollection> vtable into global, invoke vfunc+0x10 on singleton, then destroy global.
extern "C" void sub_1417a3950() {
    try {
        DAT_1420ba310 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420ba310);
        ((Setting*)&DAT_1420ba310)->Destroy();
    } catch (...) {
        throw;
    }
}
