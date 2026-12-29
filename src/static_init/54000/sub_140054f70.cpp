// name: Setting_iAvoidHurtingNonTargetsResponsibility_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a45a8 is the setting "iAvoidHurtingNonTargetsResponsibility")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a45a8[];
extern "C" void dtor_14176cdc0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054f70() throw(...) {
    AddSetting<GameSettings>(iAvoidHurtingNonTargetsResponsibility_Setting);
    crt_atexit(dtor_14176cdc0);
}
