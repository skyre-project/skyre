// name: Setting_sSaveFailed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac558 is the setting "sSaveFailed")
#include "types/SettingInit.h"
extern "C" char desc_1420ac558[];
extern "C" void dtor_141786a90();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b570() throw(...) {
    AddSetting<GameSettings>(desc_1420ac558);
    atexit(dtor_141786a90);
}
