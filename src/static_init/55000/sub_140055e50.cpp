// name: Setting_sActivateNPCCalmed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a68 is the setting "sActivateNPCCalmed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6a68[];
extern "C" void dtor_14176d860();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055e50() throw(...) {
    AddSetting<GameSettings>(sActivateNPCCalmed_Setting);
    crt_atexit(dtor_14176d860);
}
