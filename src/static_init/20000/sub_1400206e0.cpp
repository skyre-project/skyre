// name: Setting_sPronounPosFemale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cb40 is the setting "sPronounPosFemale")
#include "types/SettingInit.h"
extern "C" char DAT_14209cb40[];
extern "C" void Setting_sPronounPosFemale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400206e0() throw(...) {
    AddSetting<GameSettings>(DAT_14209cb40);
    crt_atexit(Setting_sPronounPosFemale_AtExit);
}
