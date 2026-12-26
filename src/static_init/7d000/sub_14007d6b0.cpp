// name: Setting_sTakeAll_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad500 is the setting "sTakeAll")
#include "types/SettingInit.h"
extern "C" char desc_1420ad500[];
extern "C" void dtor_141788250();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d6b0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad500);
    atexit(dtor_141788250);
}
