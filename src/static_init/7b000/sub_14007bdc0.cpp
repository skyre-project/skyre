// name: Setting_sSearch_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad290 is the setting "sSearch")
#include "types/SettingInit.h"
extern "C" char desc_1420ad290[];
extern "C" void dtor_141787080();
extern "C" int atexit(void (*)());

extern "C" void sub_14007bdc0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad290);
    atexit(dtor_141787080);
}
