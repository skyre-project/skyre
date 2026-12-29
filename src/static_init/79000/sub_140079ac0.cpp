// name: Setting_sRSMNameWarning_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af120 is the setting "sRSMNameWarning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af120[];
extern "C" void dtor_141785780();
extern "C" int atexit(void (*)());

extern "C" void sub_140079ac0() throw(...) {
    AddSetting<GameSettings>(sRSMNameWarning_Setting);
    atexit(dtor_141785780);
}
