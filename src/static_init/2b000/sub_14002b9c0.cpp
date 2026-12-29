// name: Setting_fFavorEventTriggerDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f600 is the setting "fFavorEventTriggerDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f600[];
extern "C" void dtor_141752c90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b9c0() throw(...) {
    AddSetting<GameSettings>(fFavorEventTriggerDistance_Setting);
    crt_atexit(dtor_141752c90);
}
