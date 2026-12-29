// name: Setting_fFavorEventStopDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f618 is the setting "fFavorEventStopDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f618[];
extern "C" void dtor_141752c40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b940() throw(...) {
    AddSetting<GameSettings>(fFavorEventStopDistance_Setting);
    crt_atexit(dtor_141752c40);
}
