// name: Setting_iSoulLevelValueLesser_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b528 is the setting "iSoulLevelValueLesser")
// Sets DAT_14207b528 to a vtable, virtual-calls on sub_1401499e0's result with it, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b528;

extern "C" void sub_141747990(void) {
  try {
    DAT_14207b528 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207b528);
    ((Setting*)&DAT_14207b528)->Destroy();
  } catch (...) {
    throw;
  }
}
