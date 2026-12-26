// name: Setting_sSaveGameContentIsMissing_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac228 is the setting "sSaveGameContentIsMissing")
#include "types/SettingInit.h"
extern "C" char desc_1420ac228[];
extern "C" void dtor_141786ae0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b5e0() throw(...) {
    AddSetting<GameSettings>(desc_1420ac228);
    atexit(dtor_141786ae0);
}
