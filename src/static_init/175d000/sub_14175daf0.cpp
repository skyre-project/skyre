// name: Setting_fCombatMagicCloakDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e40 is the setting "fCombatMagicCloakDistanceMin")
// Sets DAT_1420a2e40 to a SettingT<GameSettingCollection> vtable, registers it via vfunc +0x10 on the collection singleton, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a2e40[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175daf0(void) {
  try {
    *(void**)DAT_1420a2e40 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(DAT_1420a2e40);
    ((Setting*)DAT_1420a2e40)->Destroy();
  } catch (...) {
    throw;
  }
}
