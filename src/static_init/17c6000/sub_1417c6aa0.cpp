// name: Setting_bDirShadowMapFullViewPort_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d94c8 is the setting "bDirShadowMapFullViewPort:Display")
// sub_1417c6aa0: store SettingT<INISettingCollection> vtable into global, call virtual on sub_14019d780() result, then release global via guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d94c8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_bDirShadowMapFullViewPort_Display)->Destroy(); }
};
}

extern "C" void sub_1417c6aa0() {
    SettingGuard g;
    Setting_bDirShadowMapFullViewPort_Display = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&Setting_bDirShadowMapFullViewPort_Display);
}
