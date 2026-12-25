// name: Setting_sQuestAddedText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abee0 is the setting "sQuestAddedText")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abee0;

extern "C" void sub_141784510() {
  try {
    DAT_1420abee0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abee0);
    ((Setting*)&DAT_1420abee0)->Destroy();
  } catch (...) {
    throw;
  }
}
