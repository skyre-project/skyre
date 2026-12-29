// name: Setting_fFirstPersonLookAtVertOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b74e8 is the setting "fFirstPersonLookAtVertOffset")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b74e8[];
extern "C" void dtor_14179bf30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5330() throw(...) {
    AddSetting<GameSettings>(fFirstPersonLookAtVertOffset_Setting);
    atexit(dtor_14179bf30);
}
