// name: Setting_fDetectProjectileDistanceNPC_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f018 is the setting "fDetectProjectileDistanceNPC")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f018[];
extern "C" void dtor_141751fc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a540() throw(...) {
    AddSetting<GameSettings>(fDetectProjectileDistanceNPC_Setting);
    crt_atexit(dtor_141751fc0);
}
