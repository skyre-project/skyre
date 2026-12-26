// name: Setting_fSubmergedLinearDampingV_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9420 is the setting "fSubmergedLinearDampingV")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9420[];
extern "C" void dtor_141774520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060b70() throw(...) {
    AddSetting<GameSettings>(DAT_1420a9420);
    atexit(dtor_141774520);
}
