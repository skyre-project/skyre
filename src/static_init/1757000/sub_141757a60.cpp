// name: Setting_iRelationshipEnemyValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f360 is the setting "iRelationshipEnemyValue")
// sub_141757a60: init global setting object (vtable store), dispatch via singleton vslot +0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f360;

extern "C" void sub_141757a60() {
  try {
    DAT_14209f360 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f360);
    ((Setting*)&DAT_14209f360)->Destroy();
  } catch (...) {
    throw;
  }
}
