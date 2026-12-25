// name: Setting_iLandBorder1B_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b8f0 is the setting "iLandBorder1B:Landscape")
// sub_1417484b0: static-init thunk; stores vtable into DAT_14207b8f0, vcalls getter result slot+0x10, then dtor-calls the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b8f0;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_14207b8f0)->Destroy(); }
};
}

extern "C" void sub_1417484b0() {
    Guard g;
    DAT_14207b8f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)&DAT_14207b8f0);
}
