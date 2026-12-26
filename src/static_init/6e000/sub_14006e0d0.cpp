// name: Setting_sChemsAddicted_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac9a8 is the setting "sChemsAddicted")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac9a8[];
extern "C" void dtor_14177d2b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e0d0() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac9a8);
    atexit(dtor_14177d2b0);
}
