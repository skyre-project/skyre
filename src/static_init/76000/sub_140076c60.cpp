// name: Setting_sObjectLODFade_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae700 is the setting "sObjectLODFade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae700[];
extern "C" void dtor_141783660();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076c60() throw(...) {
    AddSetting<GameSettings>(sObjectLODFade_Setting);
    crt_atexit(dtor_141783660);
}
