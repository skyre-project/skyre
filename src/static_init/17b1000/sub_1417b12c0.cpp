// name: Setting_bGamepadEnable_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420ccd48 is the setting "bGamepadEnable")
// sub_1417b12c0: static-init thunk for INIPrefSettingCollection setting (store vtable, register via getter vfunc, finalize)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char desc_1417efb70[];
extern "C" void* DAT_1420ccd48;

extern "C" void sub_1417b12c0() {
    try {
        DAT_1420ccd48 = (void*)desc_1417efb70;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420ccd48);
        ((Setting*)&DAT_1420ccd48)->Destroy();
    } catch (...) {
        throw;
    }
}
