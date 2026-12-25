// name: Setting_fWorkbenchCameraPitch_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba298 is the setting "fWorkbenchCameraPitch:Camera")
// Stores SettingT<INISettingCollection> vtable into a global, calls sub_14019d780 then its vfunc+0x10 on the result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba298;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a3680(void) {
    try {
        DAT_1420ba298 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420ba298);
        ((Setting*)&DAT_1420ba298)->Destroy();
    } catch (...) {
        throw;
    }
}
