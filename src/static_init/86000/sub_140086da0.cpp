// name: Setting_fTargetSearchRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2bb0 is the setting "fTargetSearchRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2bb0[];
extern "C" void dtor_14178cbf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140086da0() throw(...) {
    AddSetting<GameSettings>(fTargetSearchRadius_Setting);
    atexit(dtor_14178cbf0);
}
