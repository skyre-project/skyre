// name: Setting_fDistanceAutomaticallyActivateDoor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa2d8 is the setting "fDistanceAutomaticallyActivateDoor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa2d8[];
extern "C" void dtor_14176f700();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058e70() throw(...) {
    AddSetting<GameSettings>(fDistanceAutomaticallyActivateDoor_Setting);
    atexit(dtor_14176f700);
}
