// name: Setting_sCreated_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0098 is the setting "sCreated")
// Sets global vtable slot, calls sub_1401499e0 and vfunc+0x10 on result, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0098;
extern "C" void sub_14177dd50() {
  try {
    Setting_sCreated = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&Setting_sCreated);
    ((Setting*)&Setting_sCreated)->Destroy();
  } catch (...) {
    throw;
  }
}
