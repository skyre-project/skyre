// name: Setting_sScrolls_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad6f8 is the setting "sScrolls")
#include "types/SettingInit.h"
extern "C" char desc_1420ad6f8[];
extern "C" void dtor_141787030();
extern "C" int atexit(void (*)());

extern "C" void sub_14007bd50() throw(...) {
    AddSetting<GameSettings>(desc_1420ad6f8);
    atexit(dtor_141787030);
}
