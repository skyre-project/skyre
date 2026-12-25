// name: Setting_sDeleteSaveGame_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac420 is the setting "sDeleteSaveGame")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ac420[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard { ~SettingGuard() { ((Setting*)DAT_1420ac420)->Destroy(); } };
}
// SettingT<GameSettingCollection> static init: set vtable, register with collection, dtor on exit
extern "C" void sub_14177e250() {
  SettingGuard g;
  *(void**)DAT_1420ac420 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)DAT_1420ac420);
}
