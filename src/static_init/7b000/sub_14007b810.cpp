// name: Setting_sSaveGameNoLongerAvailable_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac3d8 is the setting "sSaveGameNoLongerAvailable")
#include "types/SettingInit.h"
extern "C" char desc_1420ac3d8[];
extern "C" void dtor_141786c70();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b810() throw(...) {
    AddSetting<GameSettings>(desc_1420ac3d8);
    atexit(dtor_141786c70);
}
