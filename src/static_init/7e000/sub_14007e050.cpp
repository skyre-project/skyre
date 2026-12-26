// name: Setting_sVatsAimed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad878 is the setting "sVatsAimed")
#include "types/SettingInit.h"
extern "C" char desc_1420ad878[];
extern "C" void dtor_141788930();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e050() throw(...) {
    AddSetting<GameSettings>(desc_1420ad878);
    atexit(dtor_141788930);
}
