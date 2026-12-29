// name: Setting_iDialogueDispositionFriendValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8700 is the setting "iDialogueDispositionFriendValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8700[];
extern "C" void dtor_141775dd0();
extern "C" int atexit(void (*)());

extern "C" void sub_140063090() throw(...) {
    AddSetting<GameSettings>(iDialogueDispositionFriendValue_Setting);
    atexit(dtor_141775dd0);
}
