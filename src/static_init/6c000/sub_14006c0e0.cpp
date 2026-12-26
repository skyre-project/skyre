// name: Setting_sActivate_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aed60 is the setting "sActivate")
#include "types/SettingInit.h"
extern "C" char desc_1420aed60[];
extern "C" void dtor_14177bbe0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c0e0() throw(...) {
    AddSetting<GameSettings>(desc_1420aed60);
    atexit(dtor_14177bbe0);
}
