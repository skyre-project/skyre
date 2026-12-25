// name: Setting_sLocalCharacterDataPath_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077cd0 is the setting "sLocalCharacterDataPath:General")
// sub_1417405f0: init global SettingT<INISettingCollection> object, register via vfunc +0x10, then dtor at scope exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077cd0;

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_142077cd0)->Destroy(); }
};
}

extern "C" void sub_1417405f0(void) {
    SettingGlobalGuard g;
    DAT_142077cd0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_142077cd0);
}
