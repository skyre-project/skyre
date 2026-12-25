// name: Setting_fPlayerFlyingMountTravelMinHeight_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b1890 is the setting "fPlayerFlyingMountTravelMinHeight:GENERAL")
// sub_14178b8b0: installs SettingT<INISettingCollection> vtable into global, registers it via virtual call, then tears it down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420b1890;

namespace {
struct SetGuard {
    Setting* p;
    __forceinline ~SetGuard() { p->Destroy(); }
};
}

extern "C" void sub_14178b8b0() {
    DAT_1420b1890 = (void*)desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b1890);
    SetGuard g{(Setting*)&DAT_1420b1890};
}
