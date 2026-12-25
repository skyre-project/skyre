// name: Setting_iLesserSoulActorLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aba18 is the setting "iLesserSoulActorLevel")
// Sets DAT_1420aba18 to the SettingT<GameSettingCollection> vtable, calls vfunc+0x10 on the collection singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420aba18;

extern "C" void sub_14177a060(void) {
  try {
    DAT_1420aba18 = (void*)desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aba18);
    ((Setting*)&DAT_1420aba18)->Destroy();
  } catch (...) {
    throw;
  }
}
