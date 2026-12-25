// name: Setting_f1stPitchOffsetMultOffAccel_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba150 is the setting "f1stPitchOffsetMultOffAccel:Camera")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void* DAT_1420ba150;
extern "C" char vtbl_1417ee3f8[];
namespace {
struct SettingFinalGuard {
    ~SettingFinalGuard() { ((Setting*)&DAT_1420ba150)->Destroy(); }
};
}
// sub_1417a3080: set global setting vtable, dispatch virtual +0x10 on singleton, finalize global
extern "C" void sub_1417a3080() {
    SettingFinalGuard g;
    DAT_1420ba150 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba150);
}
