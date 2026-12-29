// name: Setting_sActivateCreatureCalmed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a80 is the setting "sActivateCreatureCalmed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6a80[];
extern "C" void dtor_14176d810();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055de0() throw(...) {
    AddSetting<GameSettings>(sActivateCreatureCalmed_Setting);
    crt_atexit(dtor_14176d810);
}
