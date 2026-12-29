// name: Setting_fAIEnergyLevelBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209faf8 is the setting "fAIEnergyLevelBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209faf8[];
extern "C" void dtor_14174f680();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026340() throw(...) {
    AddSetting<GameSettings>(fAIEnergyLevelBase_Setting);
    crt_atexit(dtor_14174f680);
}
