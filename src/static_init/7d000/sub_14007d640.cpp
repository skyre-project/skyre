// name: Setting_sTake_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aed78 is the setting "sTake")
#include "types/SettingInit.h"
extern "C" char desc_1420aed78[];
extern "C" void dtor_141788200();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d640() throw(...) {
    AddSetting<GameSettings>(desc_1420aed78);
    atexit(dtor_141788200);
}
