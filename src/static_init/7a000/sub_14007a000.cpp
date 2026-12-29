// name: Setting_sRSMTone_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ade78 is the setting "sRSMTone")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ade78[];
extern "C" void dtor_141785b40();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a000() throw(...) {
    AddSetting<GameSettings>(sRSMTone_Setting);
    atexit(dtor_141785b40);
}
