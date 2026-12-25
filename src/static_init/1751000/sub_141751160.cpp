// name: Setting_fActorTeleportFadeSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f210 is the setting "fActorTeleportFadeSeconds")
// Stores SettingT<GameSettingCollection> vtable into a static setting slot, registers it with the collection singleton via vfunc +0x10, then calls sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f210;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141751160() {
  try {
    DAT_14209f210 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f210);
    ((Setting*)&DAT_14209f210)->Destroy();
  } catch (...) {
    throw;
  }
}
