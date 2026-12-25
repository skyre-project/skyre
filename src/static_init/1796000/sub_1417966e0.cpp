// name: Setting_sEssentialFileCacheList_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5930 is the setting "sEssentialFileCacheList:General")
// sub_1417966e0: store INISettingCollection vtable into global, virtual-call on sub_14019d780() result, then cleanup global.
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5930;

namespace {
struct Guard {
    ~Guard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b5930)); }
};
}

extern "C" void sub_1417966e0() {
    Guard g;
    DAT_1420b5930 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5930);
}
