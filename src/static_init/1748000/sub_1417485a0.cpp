// name: Setting_iLandBorder2B_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b938 is the setting "iLandBorder2B:Landscape")
// sub_1417485a0: store vftable into DAT_14207b938, virtual-call slot 0x10 on singleton, then sub_140fc2320 cleanup
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b938;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Guard {
    Setting* s;
    __forceinline ~Guard() { s->Destroy(); }
};
}

extern "C" void sub_1417485a0() {
    DAT_14207b938 = (void*)SettingT_INISettingCollection_vftable;
    Guard g = { (Setting*)&DAT_14207b938 };
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_14207b938);
}
