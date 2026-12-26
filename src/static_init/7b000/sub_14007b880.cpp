// name: Setting_sSaveGameNoMasterFilesFound_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac378 is the setting "sSaveGameNoMasterFilesFound")
#include "types/SettingInit.h"
extern "C" char desc_1420ac378[];
extern "C" void dtor_141786cc0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b880() throw(...) {
    AddSetting<GameSettings>(desc_1420ac378);
    atexit(dtor_141786cc0);
}
