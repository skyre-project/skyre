// name: Setting_sObjectInUse_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aca50 is the setting "sObjectInUse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aca50[];
extern "C" void dtor_141783610();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076bf0() throw(...) {
    AddSetting<GameSettings>(sObjectInUse_Setting);
    crt_atexit(dtor_141783610);
}
