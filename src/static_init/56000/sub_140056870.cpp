// name: Setting_fActorSwimBreathMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8bf8 is the setting "fActorSwimBreathMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8bf8[];
extern "C" void dtor_14176df40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056870() throw(...) {
    AddSetting<GameSettings>(fActorSwimBreathMult_Setting);
    crt_atexit(dtor_14176df40);
}
