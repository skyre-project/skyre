// name: Setting_sQuestUpdatedText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abf10 is the setting "sQuestUpdatedText")
// sub_141784600: init SettingT<GameSettingCollection> global vtable slot, virtual-register it, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420abf10;

extern "C" void sub_141784600() {
  try {
    DAT_1420abf10 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420abf10);
    ((Setting*)&DAT_1420abf10)->Destroy();
  } catch (...) {
    throw;
  }
}
