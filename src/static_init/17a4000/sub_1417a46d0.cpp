// name: Setting_fTweenCamZoomFOVMod_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba760 is the setting "fTweenCamZoomFOVMod:Camera")
// sub_1417a46d0: store vtable into DAT_1420ba760, virtual call on sub_14019d780() result, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba760;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417a46d0() {
    DAT_1420ba760 = SettingT_INISettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420ba760 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba760);
}
