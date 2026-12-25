// name: Setting_fAnimInterpMaxTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5a98 is the setting "fAnimInterpMaxTime:Animation")
// sub_1417b08c0: stores SettingT<INISettingCollection> vftable into global, calls singleton vfunc +0x10 with it, then releases it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420c5a98[];
extern "C" char DAT_1417ee3f8[];
namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)DAT_1420c5a98)->Destroy(); }
};
}
extern "C" void sub_1417b08c0() {
    SettingRelease rel;
    *(char**)DAT_1420c5a98 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_1420c5a98);
}
