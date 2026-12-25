// name: Setting_fTreeLoadDistance_TerrainManager_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3430 is the setting "fTreeLoadDistance:TerrainManager")
// Initializes the INIPrefSettingCollection setting slot, dispatches a virtual call on the holder, then destroys the slot.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b3430;

namespace {
struct SlotGuard {
  ~SlotGuard() { ((Setting*)&DAT_1420b3430)->Destroy(); }
};
}

extern "C" void sub_14178ead0() {
  SlotGuard g;
  DAT_1420b3430 = (void*)SettingT_INIPrefSettingCollection_vftable;
  INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
  v->RemoveSetting(&DAT_1420b3430);
}
