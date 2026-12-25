// name: Setting_fQuadrupedPitchMult_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6878 is the setting "fQuadrupedPitchMult:HAVOK")
// sub_141799290: set DAT_1420b6878 to the Setting vftable, call virtual +0x10 on the singleton, then finalize the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6878;

namespace {
struct FinalizeGuard {
    ~FinalizeGuard() { ((Setting*)&DAT_1420b6878)->Destroy(); }
};
}

extern "C" void sub_141799290() {
    FinalizeGuard g;
    DAT_1420b6878 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting((void*)&DAT_1420b6878);
}
