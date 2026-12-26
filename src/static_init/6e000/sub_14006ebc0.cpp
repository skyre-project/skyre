// name: Setting_sContainerItemsTitle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad560 is the setting "sContainerItemsTitle")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad560[];
extern "C" void dtor_14177da80();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ebc0() throw(...) {
    AddSetting<GameSettings>(DAT_1420ad560);
    atexit(dtor_14177da80);
}
