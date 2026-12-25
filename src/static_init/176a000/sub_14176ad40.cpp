// name: Setting_fVATSMoveCameraYPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6348 is the setting "fVATSMoveCameraYPercent")
// Static-init thunk: sets GameSettingCollection setting global vptr, registers it via singleton vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6348;

extern "C" void sub_14176ad40() {
  try {
    DAT_1420a6348 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a6348);
    ((Setting*)&DAT_1420a6348)->Destroy();
  } catch (...) {
    throw;
  }
}
