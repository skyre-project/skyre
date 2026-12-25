// name: Setting_fActorStrengthEncumbranceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8bc8 is the setting "fActorStrengthEncumbranceMult")
// Sets a global vtable pointer, invokes a virtual on the object from sub_1401499e0, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8bc8;

extern "C" void sub_14176de50() {
  try {
    DAT_1420a8bc8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a8bc8);
    ((Setting*)&DAT_1420a8bc8)->Destroy();
  } catch (...) {
    throw;
  }
}
