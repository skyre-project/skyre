// name: Setting_sCrimeTypeMurder_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c30 is the setting "sCrimeTypeMurder")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2c30[];
extern "C" void dtor_14178cce0();
extern "C" int atexit(void (*)());

extern "C" void sub_140086f00() throw(...) {
    AddSetting<GameSettings>(sCrimeTypeMurder_Setting);
    atexit(dtor_14178cce0);
}
