// name: Setting_fMagicGrabActorDrawSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab400 is the setting "fMagicGrabActorDrawSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab400[];
extern "C" void dtor_141778210();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066700() throw(...) {
    AddSetting<GameSettings>(fMagicGrabActorDrawSpeed_Setting);
    crt_atexit(dtor_141778210);
}
