// name: Setting_iKarmaMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0cb0 is the setting "iKarmaMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a0cb0[];
extern "C" void dtor_141757650();
extern "C" int atexit(void (*)());

extern "C" void sub_140032d60() throw(...) {
    AddSetting<GameSettings>(desc_1420a0cb0);
    atexit(dtor_141757650);
}
