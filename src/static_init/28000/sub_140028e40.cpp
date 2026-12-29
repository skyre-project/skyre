// name: Setting_fActorTeleportFadeSeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f210 is the setting "fActorTeleportFadeSeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f210[];
extern "C" void dtor_141751160();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028e40() throw(...) {
    AddSetting<GameSettings>(fActorTeleportFadeSeconds_Setting);
    crt_atexit(dtor_141751160);
}
