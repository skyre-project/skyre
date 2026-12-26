// name: Setting_sSingleDragonSoulCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af030 is the setting "sSingleDragonSoulCount")
#include "types/SettingInit.h"
extern "C" char desc_1420af030[];
extern "C" void dtor_141787530();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c450() throw(...) {
    AddSetting<GameSettings>(desc_1420af030);
    atexit(dtor_141787530);
}
