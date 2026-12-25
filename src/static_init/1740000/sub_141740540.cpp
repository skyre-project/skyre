// name: Setting_iUpdateESMVersion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077e20 is the setting "iUpdateESMVersion")
// Static init of SettingT<GameSettingCollection> global: set vtable, register with collection, finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077e20;

extern "C" void sub_141740540() {
  try {
    DAT_142077e20 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_142077e20);
    ((Setting*)&DAT_142077e20)->Destroy();
  } catch (...) {
    throw;
  }
}
