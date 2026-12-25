// name: Setting_fSunStaticTimeUpdateScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d94b0 is the setting "fSunStaticTimeUpdateScale:Display")
// sub_1417c6cd0: store SettingT<INISettingCollection> vtable into global, dispatch via vtbl+0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d94b0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420d94b0)->Destroy(); }
};
}

extern "C" void sub_1417c6cd0(void) {
    SettingGuard g;
    DAT_1420d94b0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d94b0);
}
