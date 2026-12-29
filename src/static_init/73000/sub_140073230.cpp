// name: Setting_sKinectAllyTooFarToTrade_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afa08 is the setting "sKinectAllyTooFarToTrade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afa08[];
extern "C" void dtor_141780cd0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073230() throw(...) {
    AddSetting<GameSettings>(sKinectAllyTooFarToTrade_Setting);
    crt_atexit(dtor_141780cd0);
}
