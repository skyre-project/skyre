// name: Setting_sWaitHere_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aee38 is the setting "sWaitHere")
#include "types/SettingInit.h"
extern "C" char desc_1420aee38[];
extern "C" void dtor_141788bb0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e3d0() throw(...) {
    AddSetting<GameSettings>(desc_1420aee38);
    atexit(dtor_141788bb0);
}
