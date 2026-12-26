// name: Setting_sResultsFor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae880 is the setting "sResultsFor")
#include "types/SettingInit.h"
extern "C" char desc_1420ae880[];
extern "C" void dtor_1417868b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b2d0() throw(...) {
    AddSetting<GameSettings>(desc_1420ae880);
    atexit(dtor_1417868b0);
}
