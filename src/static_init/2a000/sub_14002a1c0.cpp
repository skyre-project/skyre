// name: Setting_fDeadReactionDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a05d8 is the setting "fDeadReactionDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a05d8[];
extern "C" void dtor_141751d90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a1c0() throw(...) {
    AddSetting<GameSettings>(fDeadReactionDistance_Setting);
    crt_atexit(dtor_141751d90);
}
