// name: Setting_sSysUtil_GameContentInstalling_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077b80 is the setting "sSysUtil_GameContentInstalling:LANGUAGE")
// sub_14173fa70: store SettingT<INISettingCollection> vtable into global, call singleton vfunc+0x10 with it, then release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077b80;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_142077b80)->Destroy(); }
};
}

extern "C" void sub_14173fa70(void) {
    SettingGuard g;
    DAT_142077b80 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_142077b80);
}
