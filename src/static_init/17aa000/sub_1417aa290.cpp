// name: Setting_fBookLight2Y_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd20 is the setting "fBookLight2Y:Interface")
// sub_1417aa290: init global SettingT vtable slot, virtual-call on sub_14019d780() result, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbd20;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
namespace {
struct Guard { Setting* p; ~Guard() { p->Destroy(); } };
}
extern "C" void sub_1417aa290() {
  DAT_1420bbd20 = SettingT_INISettingCollection_vftable;
  Guard g = { (Setting*)&DAT_1420bbd20 };
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(&DAT_1420bbd20);
}
