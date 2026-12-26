// name: Setting_iMessageBoxMaxItems_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207e2e0 is the setting "iMessageBoxMaxItems")
#include "types/SettingInit.h"
extern "C" char DAT_14207e2e0[];
extern "C" void Setting_iMessageBoxMaxItems_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001c660() throw(...) {
    AddSetting<GameSettings>(DAT_14207e2e0);
    crt_atexit(Setting_iMessageBoxMaxItems_AtExit);
}
