// name: Setting_sSmithingConfirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afe40 is the setting "sSmithingConfirm")
#include "types/SettingInit.h"
extern "C" char desc_1420afe40[];
extern "C" void dtor_141787760();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c760() throw(...) {
    AddSetting<GameSettings>(desc_1420afe40);
    atexit(dtor_141787760);
}
