// name: Setting_fMagicGrabActorMinDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab3e8 is the setting "fMagicGrabActorMinDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab3e8[];
extern "C" void dtor_141778260();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066780() throw(...) {
    AddSetting<GameSettings>(fMagicGrabActorMinDistance_Setting);
    crt_atexit(dtor_141778260);
}
