// name: Setting_bCrosshairEnabled_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc8c0 is the setting "bCrosshairEnabled")
// sub_1417ace90: init global setting vtable ptr, call vfunc 0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420bc8c0;

extern "C" void sub_1417ace90() {
    try {
        DAT_1420bc8c0 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420bc8c0);
        ((Setting*)&DAT_1420bc8c0)->Destroy();
    } catch (...) {
        throw;
    }
}
