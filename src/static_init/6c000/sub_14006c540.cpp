// name: Setting_sAddedEffects_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac8d0 is the setting "sAddedEffects")
#include "types/SettingInit.h"
extern "C" char desc_1420ac8d0[];
extern "C" void dtor_14177bf00();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c540() throw(...) {
    AddSetting<GameSettings>(desc_1420ac8d0);
    atexit(dtor_14177bf00);
}
