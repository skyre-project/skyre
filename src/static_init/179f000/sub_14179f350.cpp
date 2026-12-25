// name: Setting_fMouseHeadingSensitivity_Controls_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b8470 is the setting "fMouseHeadingSensitivity:Controls")
// sub_14179f350: store SettingT<INIPrefSettingCollection> vftable into global, call virtual on singleton, then cleanup
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420b8470;
extern "C" char DAT_1417efb70[];

namespace {
struct SettingGuard {
    void** slot;
    ~SettingGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_14179f350() {
    DAT_1420b8470 = SettingT_INIPrefSettingCollection_vftable;
    SettingGuard g = { &DAT_1420b8470 };
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b8470);
}
