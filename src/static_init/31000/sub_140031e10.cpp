// name: Setting_iAINumberDaysToStayIntimidated_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0fb0 is the setting "iAINumberDaysToStayIntimidated")
#include "types/SettingInit.h"
extern "C" char desc_1420a0fb0[];
extern "C" void dtor_141756b60();
extern "C" int atexit(void (*)());

extern "C" void sub_140031e10() throw(...) {
    AddSetting<GameSettings>(desc_1420a0fb0);
    atexit(dtor_141756b60);
}
