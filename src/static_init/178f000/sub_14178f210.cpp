// name: Setting_bUseWaterDepth_Water_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3788 is the setting "bUseWaterDepth:Water")
// sub_14178f210: init INIPrefSettingCollection setting global, call vfunc+0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b3788;

namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)&DAT_1420b3788)->Destroy(); }
};
}

extern "C" void sub_14178f210() {
    DAT_1420b3788 = (void*)SettingT_INIPrefSettingCollection_vftable;
    SettingRelease guard;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3788);
}
