// name: Setting_bAutoAimBasedOnDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a52b0 is the setting "bAutoAimBasedOnDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a52b0[];
extern "C" void dtor_141761380();
extern "C" int atexit(void (*)());

extern "C" void sub_140042670() throw(...) {
    AddSetting<GameSettings>(desc_1420a52b0);
    atexit(dtor_141761380);
}
