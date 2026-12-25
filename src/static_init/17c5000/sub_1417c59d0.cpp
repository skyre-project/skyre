// name: Setting_fProjectedUVNormalDetailTilingScale_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8dd0 is the setting "fProjectedUVNormalDetailTilingScale:Display")
// Sets DAT_1420d8dd0 to a vtable, calls sub_1401b5310 and dispatches its vslot 0x10 with the global, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d8dd0;

extern "C" void sub_1417c59d0() {
    try {
        DAT_1420d8dd0 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8dd0);
        ((Setting*)&DAT_1420d8dd0)->Destroy();
    } catch (...) {
        throw;
    }
}
