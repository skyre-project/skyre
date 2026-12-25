// name: Setting_fCrafting3DItemPosXWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baa50 is the setting "fCrafting3DItemPosXWide:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420baa50;
namespace {
struct Guard { ~Guard() { ((Setting*)&DAT_1420baa50)->Destroy(); } };
}
// Stores SettingT vtable into global, calls virtual slot 0x10 on sub_14019d780() result, then sub_140fc2320(&global).
extern "C" void sub_1417a59f0(void) {
  Guard g;
  DAT_1420baa50 = vtbl_1417ee3f8;
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting(&DAT_1420baa50);
}
