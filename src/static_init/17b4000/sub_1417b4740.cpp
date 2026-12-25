// name: Setting_fGroundDescendingGain_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1d38 is the setting "fGroundDescendingGain:FootIK")
// Sets DAT_1420d1d38 to a SettingT vtable, calls singleton vslot+0x10 with it, then calls sub_140fc2320 on exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1d38;

namespace {
struct SettingReleaseGuard {
    ~SettingReleaseGuard() { ((Setting*)&DAT_1420d1d38)->Destroy(); }
};
}

extern "C" void sub_1417b4740(void) {
    SettingReleaseGuard g;
    DAT_1420d1d38 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d1d38);
}
