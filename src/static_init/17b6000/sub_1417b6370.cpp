// name: Setting_iMaxQueuedPathingRequests_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4048 is the setting "iMaxQueuedPathingRequests:Pathfinding")
// sub_1417b6370: store INISettingCollection vftable into global, call getter, virtual slot 0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4048;
extern "C" void sub_1417b6370(void) {
  try {
    DAT_1420d4048 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d4048);
    ((Setting*)&DAT_1420d4048)->Destroy();
  } catch (...) {
    throw;
  }
}
