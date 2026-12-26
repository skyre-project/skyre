// name: Setting_fReEquipArmorTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0530 is the setting "fReEquipArmorTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a0530[];
extern "C" void dtor_1417548b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e6c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0530);
    atexit(dtor_1417548b0);
}
