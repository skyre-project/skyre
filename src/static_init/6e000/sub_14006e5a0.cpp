// name: Setting_sConfirmAttribute_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af0a8 is the setting "sConfirmAttribute")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af0a8[];
extern "C" void dtor_14177d620();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e5a0() throw(...) {
    AddSetting<GameSettings>(sConfirmAttribute_Setting);
    atexit(dtor_14177d620);
}
