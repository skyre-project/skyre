// name: Setting_fExplosionLOSBuffer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ca8 is the setting "fExplosionLOSBuffer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9ca8[];
extern "C" void dtor_14176fc50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400596f0() throw(...) {
    AddSetting<GameSettings>(fExplosionLOSBuffer_Setting);
    atexit(dtor_14176fc50);
}
