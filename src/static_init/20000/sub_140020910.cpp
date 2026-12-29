// name: Setting_sPronounRefMale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cb88 is the setting "sPronounRefMale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cb88[];
extern "C" void Setting_sPronounRefMale_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140020910() throw(...) {
    AddSetting<GameSettings>(sPronounRefMale_Setting);
    crt_atexit(Setting_sPronounRefMale_AtExit);
}
