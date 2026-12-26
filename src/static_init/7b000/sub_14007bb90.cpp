// name: Setting_sSaveOverSaveGame_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac408 is the setting "sSaveOverSaveGame")
#include "types/SettingInit.h"
extern "C" char desc_1420ac408[];
extern "C" void dtor_141786ef0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007bb90() throw(...) {
    AddSetting<GameSettings>(desc_1420ac408);
    atexit(dtor_141786ef0);
}
