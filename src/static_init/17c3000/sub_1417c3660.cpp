// name: Setting_iSaveGameScreenShotWidth_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7318 is the setting "iSaveGameScreenShotWidth:Display")
// sub_1417c3660: stores vtable 0x1417efb70 into DAT_1420d7318, calls sub_1401b5310 then vfunc+0x10 with &DAT_1420d7318, then sub_140fc2320(&DAT_1420d7318).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d7318;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417c3660() {
    try {
        DAT_1420d7318 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d7318);
        ((Setting*)&DAT_1420d7318)->Destroy();
    } catch (...) {
        throw;
    }
}
