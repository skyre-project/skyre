// name: Setting_sSysUtil_AutoSaveWarning_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a30 is the setting "sSysUtil_AutoSaveWarning:LANGUAGE")
// sub_14173f7f0: stores SettingT<INISettingCollection> vftable into global, registers it via INI collection vfunc +0x10, then tears down via guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_142077a30[];
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_142077a30)->Destroy(); }
};
}

extern "C" void sub_14173f7f0() {
    SettingGuard g;
    *(void**)DAT_142077a30 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_142077a30);
}
