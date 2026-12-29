// name: Setting_sRSMRace_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae1f0 is the setting "sRSMRace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae1f0[];
extern "C" void dtor_141785a00();
extern "C" int atexit(void (*)());

extern "C" void sub_140079e40() throw(...) {
    AddSetting<GameSettings>(sRSMRace_Setting);
    atexit(dtor_141785a00);
}
