// name: Setting_bScreenSpaceReflectionEnabled_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d86a8 is the setting "bScreenSpaceReflectionEnabled:Display")
// sub_1417c42a0: init SettingT<INIPrefSettingCollection> global, dispatch vfunc+0x10, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d86a8;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

namespace {
struct SettingGuard {
    void* g;
    ~SettingGuard() { ((Setting*)&DAT_1420d86a8)->Destroy(); }
};
}

extern "C" void sub_1417c42a0() {
    DAT_1420d86a8 = SettingT_INIPrefSettingCollection_vftable;
    SettingGuard guard = { 0 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d86a8);
}
