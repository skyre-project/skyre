// name: Setting_bFileNeededMessage_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077d90 is the setting "bFileNeededMessage:TestAllCells")
// Stores SettingT vtable into global, calls virtual slot 0x10 on sub_14019d780() result, then tears down the global via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077d90;

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_142077d90)->Destroy(); }
};
}

extern "C" void sub_141740270() {
  SettingGuard g;
  DAT_142077d90 = SettingT_INISettingCollection_vftable;
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting(&DAT_142077d90);
}
