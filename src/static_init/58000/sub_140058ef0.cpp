// name: Setting_fDistanceFadeActorAutoLoadDoor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa2f0 is the setting "fDistanceFadeActorAutoLoadDoor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa2f0[];
extern "C" void dtor_14176f750();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058ef0() throw(...) {
    AddSetting<GameSettings>(fDistanceFadeActorAutoLoadDoor_Setting);
    atexit(dtor_14176f750);
}
