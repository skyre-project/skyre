// name: Setting_fHazardDropMaxDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e28 is the setting "fHazardDropMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9e28[];
extern "C" void dtor_141770330();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a1f0() throw(...) {
    AddSetting<GameSettings>(fHazardDropMaxDistance_Setting);
    atexit(dtor_141770330);
}
