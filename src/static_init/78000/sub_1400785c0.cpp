// name: Setting_sRSMBrow_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae268 is the setting "sRSMBrow")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae268[];
extern "C" void dtor_141784880();
extern "C" int atexit(void (*)());

extern "C" void sub_1400785c0() throw(...) {
    AddSetting<GameSettings>(sRSMBrow_Setting);
    atexit(dtor_141784880);
}
