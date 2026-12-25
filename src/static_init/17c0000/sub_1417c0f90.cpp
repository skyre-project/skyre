// name: Setting_fLeafAnimDampenDistStart_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d67a8 is the setting "fLeafAnimDampenDistStart:Display")
// sub_1417c0f90: set INIPrefSettingCollection setting vtable global, call virtual on factory result, then finalize
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d67a8;

extern "C" void sub_1417c0f90() {
    try {
        DAT_1420d67a8 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d67a8);
        ((Setting*)&DAT_1420d67a8)->Destroy();
    } catch (...) {
        throw;
    }
}
