// name: Setting_fTAAPostOverlay_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8c98 is the setting "fTAAPostOverlay:Display")
// sub_1417c5560: init SettingT<INISettingCollection> global vtable, dispatch vfunc+0x10, cleanup via guard dtor
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8c98;
namespace {
struct CleanupGuard {
  ~CleanupGuard() { ((Setting*)&DAT_1420d8c98)->Destroy(); }
};
}
extern "C" void sub_1417c5560() {
  CleanupGuard g;
  DAT_1420d8c98 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting((void*)&DAT_1420d8c98);
}
