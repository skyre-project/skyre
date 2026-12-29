// name: Setting_fHostileFlyingActorExteriorDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a95a0 is the setting "fHostileFlyingActorExteriorDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a95a0[];
extern "C" void dtor_1417704c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a470() throw(...) {
    AddSetting<GameSettings>(fHostileFlyingActorExteriorDistance_Setting);
    atexit(dtor_1417704c0);
}
