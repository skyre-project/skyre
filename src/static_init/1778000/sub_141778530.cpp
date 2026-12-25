// name: Setting_fMagicNightEyeAmbient_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab448 is the setting "fMagicNightEyeAmbient")
// Stores the GameSettingCollection setting vtable into DAT_1420ab448, invokes its virtual slot +0x10, then calls sub_140fc2320 on it.
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab448;

extern "C" void sub_141778530() {
  try {
    DAT_1420ab448 = (void*)SettingT_GameSettingCollection_vftable;
    void* obj = GameSettingCollection_GetSingleton();
    void** vt = *(void***)obj;
    ((GameSettingCollection*)obj)->Remove((void*)&DAT_1420ab448);  // class: GUESS (confidence: medium) (read, not recorded)
    ((Setting*)&DAT_1420ab448)->Destroy();
  } catch (...) {
    throw;
  }
}
