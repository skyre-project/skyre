// name: Setting_sConfirmDelete_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae430 is the setting "sConfirmDelete")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae430[];
extern "C" void dtor_14177d6c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e680() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae430);
    atexit(dtor_14177d6c0);
}
