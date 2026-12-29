// name: Setting_sIllusion_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad788 is the setting "sIllusion")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad788[];
extern "C" void dtor_141780690();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072970() throw(...) {
    AddSetting<GameSettings>(sIllusion_Setting);
    crt_atexit(dtor_141780690);
}
