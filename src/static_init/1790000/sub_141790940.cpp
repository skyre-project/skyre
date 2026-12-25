// name: Setting_fDragonMaxAngleBeforeTurn_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3e98 is the setting "fDragonMaxAngleBeforeTurn:Camera")
// sub_141790940: set DAT_1420b3e98 to vtable 1417ee3f8, dispatch vslot 0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3e98;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141790940(void) {
    try {
        DAT_1420b3e98 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3e98);
        ((Setting*)&DAT_1420b3e98)->Destroy();
    } catch (...) {
        throw;
    }
}
