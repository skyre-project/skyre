// name: Setting_sAdd_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0158 is the setting "sAdd")
#include "types/SettingInit.h"
extern "C" char desc_1420b0158[];
extern "C" void dtor_14177bdc0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c380() throw(...) {
    AddSetting<GameSettings>(desc_1420b0158);
    atexit(dtor_14177bdc0);
}
