// name: Setting_fDecapitateBloodTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6768 is the setting "fDecapitateBloodTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6768[];
extern "C" void dtor_141766880();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ae60() throw(...) {
    AddSetting<GameSettings>(fDecapitateBloodTime_Setting);
    crt_atexit(dtor_141766880);
}
