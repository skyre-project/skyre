// name: Setting_fUIRaceSexLight2DiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc1b8 is the setting "fUIRaceSexLight2DiffuseColorB:Interface")
// sub_1417ab600: set SettingT<INISettingCollection> vftable into global, call vfunc on factory object, then finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc1b8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417ab600(void) {
    DAT_1420bc1b8 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g = { &DAT_1420bc1b8 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc1b8);
}
