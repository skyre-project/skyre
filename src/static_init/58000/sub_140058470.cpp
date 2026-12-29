// name: Setting_fDemandBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a83e8 is the setting "fDemandBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a83e8[];
extern "C" void dtor_14176f0c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058470() throw(...) {
    AddSetting<GameSettings>(fDemandBase_Setting);
    atexit(dtor_14176f0c0);
}
