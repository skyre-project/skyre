// name: Setting_fQuestCinematicCharacterFadeIn_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adbf0 is the setting "fQuestCinematicCharacterFadeIn")
#include "types/SettingInit.h"
extern "C" char desc_1420adbf0[];
extern "C" void dtor_14177a920();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a470() throw(...) {
    AddSetting<GameSettings>(desc_1420adbf0);
    atexit(dtor_14177a920);
}
