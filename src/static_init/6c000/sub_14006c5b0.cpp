// name: Setting_sAddedNote_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ada58 is the setting "sAddedNote")
#include "types/SettingInit.h"
extern "C" char desc_1420ada58[];
extern "C" void dtor_14177bf50();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c5b0() throw(...) {
    AddSetting<GameSettings>(desc_1420ada58);
    atexit(dtor_14177bf50);
}
