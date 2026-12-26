// name: Setting_sYesText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b6188 is the setting "sYesText")
#include "types/SettingInit.h"
extern "C" char desc_1420b6188[];
extern "C" void dtor_141796270();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d560() throw(...) {
    AddSetting<GameSettings>(desc_1420b6188);
    atexit(dtor_141796270);
}
