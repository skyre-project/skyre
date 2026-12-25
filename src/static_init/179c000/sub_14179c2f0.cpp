// name: Setting_fPlayerCharacterAttackIntroLength_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b72e8 is the setting "fPlayerCharacterAttackIntroLength:Animation")
// sub_14179c2f0: store SettingT<INISettingCollection> vtable into DAT_1420b72e8, call factory and vfunc +0x10, then cleanup via guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b72e8;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420b72e8)->Destroy(); }
};
}

extern "C" void sub_14179c2f0() {
    Guard g;
    DAT_1420b72e8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b72e8);
}
