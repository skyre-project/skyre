// name: Setting_fCrimeAlarmRespMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fd80 is the setting "fCrimeAlarmRespMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209fd80[];
extern "C" void dtor_141751b60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029e40() throw(...) {
    AddSetting<GameSettings>(DAT_14209fd80);
    crt_atexit(dtor_141751b60);
}
