// name: Setting_fActorAnimZAdjust_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c00 is the setting "fActorAnimZAdjust")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9c00[];
extern "C" void dtor_14176dcc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056470() throw(...) {
    AddSetting<GameSettings>(fActorAnimZAdjust_Setting);
    crt_atexit(dtor_14176dcc0);
}
