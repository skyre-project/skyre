// name: Setting_sSaveOnTravel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac780 is the setting "sSaveOnTravel")
#include "types/SettingInit.h"
extern "C" char desc_1420ac780[];
extern "C" void dtor_141786e50();
extern "C" int atexit(void (*)());

extern "C" void sub_14007bab0() throw(...) {
    AddSetting<GameSettings>(desc_1420ac780);
    atexit(dtor_141786e50);
}
