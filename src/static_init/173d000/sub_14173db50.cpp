// name: Setting_sMagicTypeWortcraft_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076988 is the setting "sMagicTypeWortcraft")
// Stores a vtable into DAT_142076988, virtual-calls slot 0x10 on getter result with its address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_142076988;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14173db50() {
  try {
    DAT_142076988 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_142076988);
    ((Setting*)&DAT_142076988)->Destroy();
  } catch (...) {
    throw;
  }
}
