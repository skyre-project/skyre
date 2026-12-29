// name: Setting_fHostileActorInteriorDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9570 is the setting "fHostileActorInteriorDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9570[];
extern "C" void dtor_141770470();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a3f0() throw(...) {
    AddSetting<GameSettings>(fHostileActorInteriorDistance_Setting);
    atexit(dtor_141770470);
}
