// name: Setting_sWeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad5d8 is the setting "sWeight")
#include "types/SettingInit.h"
extern "C" char desc_1420ad5d8[];
extern "C" void dtor_141788d40();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e600() throw(...) {
    AddSetting<GameSettings>(desc_1420ad5d8);
    atexit(dtor_141788d40);
}
