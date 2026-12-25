// name: Setting_fUpdateDelaySecondsMax_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6ad0 is the setting "fUpdateDelaySecondsMax:HeadTracking")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b6ad0;
extern "C" char vtbl_1417ee3f8[];
namespace {
struct GlobalGuard {
    ~GlobalGuard() { ((Setting*)&DAT_1420b6ad0)->Destroy(); }
};
}
extern "C" void sub_141799380() {
    GlobalGuard g;
    DAT_1420b6ad0 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6ad0);
}
