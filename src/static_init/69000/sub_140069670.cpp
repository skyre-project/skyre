// name: Setting_iGrandSoulActorLevel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aba60 is the setting "iGrandSoulActorLevel")
#include "types/SettingInit.h"
extern "C" char desc_1420aba60[];
extern "C" void dtor_141779fc0();
extern "C" int atexit(void (*)());

extern "C" void sub_140069670() throw(...) {
    AddSetting<GameSettings>(desc_1420aba60);
    atexit(dtor_141779fc0);
}
