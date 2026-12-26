// name: Setting_fRechargeGoldMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a91b0 is the setting "fRechargeGoldMult")
#include "types/SettingInit.h"
extern "C" char g_1420a91b0[];
extern "C" void dtor_141773440();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f070() throw(...) {
    AddSetting<GameSettings>(g_1420a91b0);
    atexit(dtor_141773440);
}
