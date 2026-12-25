// name: Setting_fAIHeadTrackDialogueStayInOffsetMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0110 is the setting "fAIHeadTrackDialogueStayInOffsetMin")
// sub_14174fc20: installs the SettingT<GameSettingCollection> vtable into DAT_1420a0110, calls the getter, dispatches virtual slot +0x10 on the result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char DAT_1420a0110[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174fc20() {
  try {
    *(void**)DAT_1420a0110 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a0110);
    ((Setting*)DAT_1420a0110)->Destroy();
  } catch (...) {
    throw;
  }
}
