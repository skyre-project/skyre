// name: Setting_iRelationshipAllyValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f2d0 is the setting "iRelationshipAllyValue")
// SettingT<GameSettingCollection> global: init vptr, virtual dispatch on sub_1401499e0 result, dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209f2d0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141757970(void) {
  try {
    *(void**)DAT_14209f2d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209f2d0);
    ((Setting*)DAT_14209f2d0)->Destroy();
  } catch (...) {
    throw;
  }
}
