// name: Setting_fMountDismountTimeout_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7120 is the setting "fMountDismountTimeout:Animation")
// sub_14179a830: init global SettingT vtable slot, call factory, vcall +0x10, then sub_140fc2320 via guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b7120;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Guard {
    Setting* s;
    __forceinline ~Guard() { s->Destroy(); }
};
}

extern "C" void sub_14179a830() {
    DAT_1420b7120 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b7120);
    Guard g{ (Setting*)&DAT_1420b7120 };
}
