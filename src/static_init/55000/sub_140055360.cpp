// name: Setting_iDebrisMaxCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6030 is the setting "iDebrisMaxCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6030[];
extern "C" void dtor_14176d090();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055360() throw(...) {
    AddSetting<GameSettings>(iDebrisMaxCount_Setting);
    crt_atexit(dtor_14176d090);
}
