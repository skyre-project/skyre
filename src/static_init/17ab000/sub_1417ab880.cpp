// name: Setting_fUIRaceSexLightDiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc0f8 is the setting "fUIRaceSexLightDiffuseColorB:Interface")
// sub_1417ab880: init global setting vtable, call factory vfunc+0x10 on result, then finalize setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc0f8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417ab880(void) {
    DAT_1420bc0f8 = SettingT_INISettingCollection_vftable;
    SettingGuard g = { &DAT_1420bc0f8 };
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_1420bc0f8);
}
