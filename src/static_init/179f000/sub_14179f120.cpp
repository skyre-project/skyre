// name: Setting_fLookGraphY3_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8818 is the setting "fLookGraphY3:Controls")
// sub_14179f120: init static Setting global (vftable), call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8818;

namespace {
struct SettingGuard {
    Setting* p;
    __forceinline ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14179f120(void) {
    SettingGuard g = { (Setting*)&DAT_1420b8818 };
    DAT_1420b8818 = SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting(&DAT_1420b8818);
}
