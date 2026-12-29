// name: Setting_fExplosionMaxImpulse_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d08 is the setting "fExplosionMaxImpulse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9d08[];
extern "C" void dtor_14176fcf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400597f0() throw(...) {
    AddSetting<GameSettings>(fExplosionMaxImpulse_Setting);
    atexit(dtor_14176fcf0);
}
