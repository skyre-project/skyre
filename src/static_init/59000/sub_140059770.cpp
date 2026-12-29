// name: Setting_fExplosionLOSBufferDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d20 is the setting "fExplosionLOSBufferDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9d20[];
extern "C" void dtor_14176fca0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059770() throw(...) {
    AddSetting<GameSettings>(fExplosionLOSBufferDistance_Setting);
    atexit(dtor_14176fca0);
}
