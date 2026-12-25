// name: Setting_bRigidBodyController_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1eb8 is the setting "bRigidBodyController:FootIK")
// sub_1417b41f0: init INI setting global vtable, virtual-call registration, then teardown
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d1eb8;
extern "C" char vtbl_1417ee3f8[];
namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420d1eb8)->Destroy(); }
};
}
extern "C" void sub_1417b41f0() {
    Guard g;
    DAT_1420d1eb8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1eb8);
}
