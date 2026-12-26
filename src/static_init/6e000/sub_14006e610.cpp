// name: Setting_sConfirmContinue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae3e8 is the setting "sConfirmContinue")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae3e8[];
extern "C" void dtor_14177d670();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e610() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae3e8);
    atexit(dtor_14177d670);
}
