// name: Setting_iStandardEmotionValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cdb0 is the setting "iStandardEmotionValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cdb0[];
extern "C" void Setting_iStandardEmotionValue_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140021e90() throw(...) {
    AddSetting<GameSettings>(iStandardEmotionValue_Setting);
    crt_atexit(Setting_iStandardEmotionValue_AtExit);
}
