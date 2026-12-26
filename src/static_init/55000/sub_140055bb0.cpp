// name: Setting_iProjectileMineShooterCanTrigger_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6570 is the setting "iProjectileMineShooterCanTrigger")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6570[];
extern "C" void dtor_14176d680();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055bb0() throw(...) {
    AddSetting<GameSettings>(DAT_1420a6570);
    crt_atexit(dtor_14176d680);
}
