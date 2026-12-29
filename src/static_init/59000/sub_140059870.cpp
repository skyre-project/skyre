// name: Setting_fExplosionSourceRefMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d50 is the setting "fExplosionSourceRefMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9d50[];
extern "C" void dtor_14176fd40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059870() throw(...) {
    AddSetting<GameSettings>(fExplosionSourceRefMult_Setting);
    atexit(dtor_14176fd40);
}
