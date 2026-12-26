// name: Setting_iSoundLevelSilent_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eee0 is the setting "iSoundLevelSilent")
#include "types/SettingInit.h"
extern "C" char desc_14209eee0[];
extern "C" void dtor_141757d80();
extern "C" int atexit(void (*)());

extern "C" void sub_140033770() throw(...) {
    AddSetting<GameSettings>(desc_14209eee0);
    atexit(dtor_141757d80);
}
