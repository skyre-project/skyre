// name: Setting_sWitnessKilled_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af9d8 is the setting "sWitnessKilled")
#include "types/SettingInit.h"
extern "C" char desc_1420af9d8[];
extern "C" void dtor_141788de0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e6e0() throw(...) {
    AddSetting<GameSettings>(desc_1420af9d8);
    atexit(dtor_141788de0);
}
