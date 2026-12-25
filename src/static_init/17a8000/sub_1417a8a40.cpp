// name: Setting_fUIAltLogoModel_TranslateY_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb4a0 is the setting "fUIAltLogoModel_TranslateY_G:Interface")
// sub_1417a8a40: stores SettingT<INISettingCollection> vftable into global, calls vfunc+0x10 on sub_14019d780() result, then cleans up global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb4a0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bb4a0)->Destroy(); }
};
}

extern "C" void sub_1417a8a40(void) {
    SettingGuard g;
    DAT_1420bb4a0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb4a0);
}
