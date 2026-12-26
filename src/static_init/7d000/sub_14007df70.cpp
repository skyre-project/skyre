// name: Setting_sVDSGPlate_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adde8 is the setting "sVDSGPlate")
#include "types/SettingInit.h"
extern "C" char desc_1420adde8[];
extern "C" void dtor_141788890();
extern "C" int atexit(void (*)());

extern "C" void sub_14007df70() throw(...) {
    AddSetting<GameSettings>(desc_1420adde8);
    atexit(dtor_141788890);
}
