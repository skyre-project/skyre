// name: Setting_bUseRaceMorph_FaceGen_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0740 is the setting "bUseRaceMorph:FaceGen")
// Stores SettingT<INISettingCollection> vftable into a global, dispatches vfunc+0x10 on the singleton, then runs the setting dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b0740;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141789ea0(void) {
    DAT_1420b0740 = SettingT_INISettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_1420b0740 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b0740);
}
