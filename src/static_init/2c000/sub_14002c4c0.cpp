// name: Setting_fFurnitureScaleAnimDurationNPC_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1040 is the setting "fFurnitureScaleAnimDurationNPC")
#include "types/SettingInit.h"
extern "C" char desc_1420a1040[];
extern "C" void dtor_141753370();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c4c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a1040);
    atexit(dtor_141753370);
}
