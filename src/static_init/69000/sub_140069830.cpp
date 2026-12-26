// name: Setting_iMagicLightMaxCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab148 is the setting "iMagicLightMaxCount")
#include "types/SettingInit.h"
extern "C" char desc_1420ab148[];
extern "C" void dtor_14177a100();
extern "C" int atexit(void (*)());

extern "C" void sub_140069830() throw(...) {
    AddSetting<GameSettings>(desc_1420ab148);
    atexit(dtor_14177a100);
}
