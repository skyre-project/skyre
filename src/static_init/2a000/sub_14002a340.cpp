// name: Setting_fDetectEventDistanceNPC_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ef88 is the setting "fDetectEventDistanceNPC")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ef88[];
extern "C" void dtor_141751e80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a340() throw(...) {
    AddSetting<GameSettings>(fDetectEventDistanceNPC_Setting);
    crt_atexit(dtor_141751e80);
}
