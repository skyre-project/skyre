// name: Setting_fHostileActorExteriorDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9588 is the setting "fHostileActorExteriorDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9588[];
extern "C" void dtor_141770420();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a370() throw(...) {
    AddSetting<GameSettings>(DAT_1420a9588);
    atexit(dtor_141770420);
}
