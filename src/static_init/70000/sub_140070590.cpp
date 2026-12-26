// name: Setting_sEmpty_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ada40 is the setting "sEmpty")
#include "types/SettingInit.h"
extern "C" char DAT_1420ada40[];
extern "C" void dtor_14177ecf0();
extern "C" int atexit(void (*)());

extern "C" void sub_140070590() throw(...) {
    AddSetting<GameSettings>(DAT_1420ada40);
    atexit(dtor_14177ecf0);
}
