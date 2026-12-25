// name: Setting_bUseMovementBlockedPackage_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6a58 is the setting "bUseMovementBlockedPackage:General")
// sub_141798740: store SettingT<INISettingCollection> vptr into global, register it via vfunc+0x10, cleanup via guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6a58;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b6a58)->Destroy(); }
};
}
extern "C" void sub_141798740(void) {
    SettingGuard g;
    DAT_1420b6a58 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6a58);
}
