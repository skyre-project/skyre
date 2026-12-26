// name: Setting_iLesserSoulActorLevel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aba18 is the setting "iLesserSoulActorLevel")
#include "types/SettingInit.h"
extern "C" char desc_1420aba18[];
extern "C" void dtor_14177a060();
extern "C" int atexit(void (*)());

extern "C" void sub_140069750() throw(...) {
    AddSetting<GameSettings>(desc_1420aba18);
    atexit(dtor_14177a060);
}
