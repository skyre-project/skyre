// name: Setting_sPotions_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad6c8 is the setting "sPotions")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad6c8[];
extern "C" void dtor_141784240();
extern "C" int atexit(void (*)());

extern "C" void sub_140077d00() throw(...) {
    AddSetting<GameSettings>(sPotions_Setting);
    atexit(dtor_141784240);
}
