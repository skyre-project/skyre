// name: Setting_fExplosionKnockStateExplodeDownTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c30 is the setting "fExplosionKnockStateExplodeDownTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9c30[];
extern "C" void dtor_14176fc00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059670() throw(...) {
    AddSetting<GameSettings>(fExplosionKnockStateExplodeDownTime_Setting);
    atexit(dtor_14176fc00);
}
