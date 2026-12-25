// name: Setting_fIBLFAnamorphicsIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8640 is the setting "fIBLFAnamorphicsIntensity:Display")
// sub_1417c3cb0: init global SettingT<INISettingCollection> object via getter vfunc+0x10, then teardown on scope exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420d8640[];
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417c3cb0() {
    SettingGuard g = { DAT_1420d8640 };
    *(char**)DAT_1420d8640 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_1420d8640);
}
