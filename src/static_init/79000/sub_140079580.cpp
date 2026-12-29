// name: Setting_sRSMHead_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae220 is the setting "sRSMHead")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae220[];
extern "C" void dtor_1417853c0();
extern "C" int atexit(void (*)());

extern "C" void sub_140079580() throw(...) {
    AddSetting<GameSettings>(sRSMHead_Setting);
    atexit(dtor_1417853c0);
}
