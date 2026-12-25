// name: Setting_fHUDOpacity_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc818 is the setting "fHUDOpacity")
// sub_1417ad340: init INIPrefSettingCollection setting global, dispatch via vslot+0x10, dtor the global
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420bc818;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bc818)->Destroy(); }
};
}

extern "C" void sub_1417ad340() {
    SettingGuard g;
    DAT_1420bc818 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc818);
}
