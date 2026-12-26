// name: Setting_sChemsWithdrawal_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac9c0 is the setting "sChemsWithdrawal")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac9c0[];
extern "C" void dtor_14177d300();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e140() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac9c0);
    atexit(dtor_14177d300);
}
