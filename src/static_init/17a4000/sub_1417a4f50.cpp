// name: Setting_iConsoleTextSize_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba8d8 is the setting "iConsoleTextSize:Menu")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <new>
struct Setting;
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420ba8d8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
namespace {
struct SettingGuard {
  Setting* p;
  ~SettingGuard() { p->Destroy(); }
};
}
extern "C" void sub_1417a4f50(void) {
  DAT_1420ba8d8 = (void*)desc_1417ee3f8;
  SettingGuard g{ (Setting*)&DAT_1420ba8d8 };
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting(&DAT_1420ba8d8);
}
