// name: Setting_fTeleportDoorActivateDelayTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0368 is the setting "fTeleportDoorActivateDelayTimer")
#include "types/SettingInit.h"
extern "C" char desc_1420a0368[];
extern "C" void dtor_1417567a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031840() throw(...) {
    AddSetting<GameSettings>(desc_1420a0368);
    atexit(dtor_1417567a0);
}
