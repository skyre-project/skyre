// name: Setting_sCrimeTypePickpocket_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2be8 is the setting "sCrimeTypePickpocket")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2be8[];
extern "C" void dtor_14178cd30();
extern "C" int atexit(void (*)());

extern "C" void sub_140086f70() throw(...) {
    AddSetting<GameSettings>(sCrimeTypePickpocket_Setting);
    atexit(dtor_14178cd30);
}
