// name: Setting_sConfirmWarning_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae448 is the setting "sConfirmWarning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae448[];
extern "C" void dtor_14177d940();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ea00() throw(...) {
    AddSetting<GameSettings>(sConfirmWarning_Setting);
    atexit(dtor_14177d940);
}
