// name: Setting_iHWThread2_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1820 is the setting "iHWThread2:General")
// sub_1417b39b0: init global setting-vtable slot, dispatch vfunc+0x10, then release it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1820;

extern "C" void sub_1417b39b0(void) {
    try {
        DAT_1420d1820 = SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting(&DAT_1420d1820);
        ((Setting*)&DAT_1420d1820)->Destroy();
    } catch (...) {
        throw;
    }
}
