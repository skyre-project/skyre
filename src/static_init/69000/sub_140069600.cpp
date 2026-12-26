// name: Setting_iCommonSoulActorLevel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aba30 is the setting "iCommonSoulActorLevel")
#include "types/SettingInit.h"
extern "C" char desc_1420aba30[];
extern "C" void dtor_141779f70();
extern "C" int atexit(void (*)());

extern "C" void sub_140069600() throw(...) {
    AddSetting<GameSettings>(desc_1420aba30);
    atexit(dtor_141779f70);
}
