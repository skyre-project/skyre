// name: Setting_iGreaterSoulActorLevel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aba48 is the setting "iGreaterSoulActorLevel")
#include "types/SettingInit.h"
extern "C" char desc_1420aba48[];
extern "C" void dtor_14177a010();
extern "C" int atexit(void (*)());

extern "C" void sub_1400696e0() throw(...) {
    AddSetting<GameSettings>(desc_1420aba48);
    atexit(dtor_14177a010);
}
