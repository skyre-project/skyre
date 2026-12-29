// name: Setting_fMagicBoltDuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aae48 is the setting "fMagicBoltDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aae48[];
extern "C" void dtor_141777540();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065280() throw(...) {
    AddSetting<GameSettings>(fMagicBoltDuration_Setting);
    crt_atexit(dtor_141777540);
}
