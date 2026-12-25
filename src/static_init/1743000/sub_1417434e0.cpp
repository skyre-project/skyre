// name: Setting_bLoadHelmetsInBackground_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079dc0 is the setting "bLoadHelmetsInBackground:BackgroundLoad")
// Init static SettingT<INISettingCollection> global, call vfunc+0x10 on INI collection, then dtor the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_142079dc0[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_142079dc0)->Destroy(); }
};
}

extern "C" void sub_1417434e0() {
    SettingGuard g;
    *(void**)DAT_142079dc0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_142079dc0);
}
