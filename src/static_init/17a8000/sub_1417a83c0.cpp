// name: Setting_bFreebiesSeen_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bb280 is the setting "bFreebiesSeen:General")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420bb280;
namespace {
struct Guard {
  Setting* p;
  ~Guard() { p->Destroy(); }
};
}
// Sets global settings vtable, calls virtual registration on sub_1401b5310() result, guarded cleanup.
extern "C" void sub_1417a83c0() {
  DAT_1420bb280 = (void*)SettingT_INIPrefSettingCollection_vftable;
  Guard g = { (Setting*)&DAT_1420bb280 };
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
  v0->RemoveSetting((void*)&DAT_1420bb280);
}
