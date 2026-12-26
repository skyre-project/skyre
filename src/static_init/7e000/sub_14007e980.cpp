// name: Setting_sYour_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abd60 is the setting "sYour")
#include "types/SettingInit.h"
extern "C" char desc_1420abd60[];
extern "C" void dtor_141788fc0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e980() throw(...) {
    AddSetting<GameSettings>(desc_1420abd60);
    atexit(dtor_141788fc0);
}
