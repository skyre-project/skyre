// name: Setting_sRSMMouthHeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae0b8 is the setting "sRSMMouthHeight")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMMouthHeight[];
extern "C" void dtor_141785690();
extern "C" int atexit(void (*)());

extern "C" void sub_140079970() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMMouthHeight);
    atexit(dtor_141785690);
}
