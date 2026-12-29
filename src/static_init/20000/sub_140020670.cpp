// name: Setting_sPronounObjMale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209caf8 is the setting "sPronounObjMale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209caf8[];
extern "C" void Setting_sPronounObjMale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140020670() throw(...) {
    AddSetting<GameSettings>(sPronounObjMale_Setting);
    crt_atexit(Setting_sPronounObjMale_AtExit);
}
