// name: Setting_sRSMNeckColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af228 is the setting "sRSMNeckColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMNeckColor[];
extern "C" void dtor_1417857d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140079b30() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMNeckColor);
    atexit(dtor_1417857d0);
}
