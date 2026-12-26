// name: Setting_sTeammateOverencumbered_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad668 is the setting "sTeammateOverencumbered")
#include "types/SettingInit.h"
extern "C" char desc_1420ad668[];
extern "C" void dtor_1417883e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d8e0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad668);
    atexit(dtor_1417883e0);
}
