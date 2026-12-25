// name: Setting_fVertErrorGain_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1df8 is the setting "fVertErrorGain:FootIK")
// sub_1417b4dd0: install SettingT<INISettingCollection> vtable into global setting, dispatch slot +0x10 on the singleton, then tear down the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1df8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420d1df8)->Destroy(); }
};
}

extern "C" void sub_1417b4dd0() {
    SettingGuard g;
    DAT_1420d1df8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1df8);
}
