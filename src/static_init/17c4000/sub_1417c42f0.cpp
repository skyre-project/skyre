// name: Setting_fAlphaWeight_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8750 is the setting "fAlphaWeight:Display")
// sub_1417c42f0: store SettingT<INISettingCollection> vftable into global, call singleton vfunc+0x10 with it, then tear the setting down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8750;

namespace {
struct SettingHolder {
    void* p;
    ~SettingHolder() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417c42f0() {
    DAT_1420d8750 = SettingT_INISettingCollection_vftable;
    SettingHolder h = { (void*)&DAT_1420d8750 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8750);
}
