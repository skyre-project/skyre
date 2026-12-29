// name: Setting_iBallisticProjectilePathPickSegments_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4998 is the setting "iBallisticProjectilePathPickSegments")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4998[];
extern "C" void dtor_14176ce10();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054fe0() throw(...) {
    AddSetting<GameSettings>(iBallisticProjectilePathPickSegments_Setting);
    crt_atexit(dtor_14176ce10);
}
