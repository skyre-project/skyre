// name: Setting_fMagic3DItemPosZWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb200 is the setting "fMagic3DItemPosZWide:Interface")
// sub_1417a7f20: init global SettingT<INISettingCollection> vptr, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bb200[];
extern "C" char DAT_1417ee3f8[];
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a7f20(void) {
  try {
    *(void**)DAT_1420bb200 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_1420bb200);
    ((Setting*)DAT_1420bb200)->Destroy();
  } catch (...) {
    throw;
  }
}
