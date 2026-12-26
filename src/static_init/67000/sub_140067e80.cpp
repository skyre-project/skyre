// name: Setting_fMagicTrackingMultBolt_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab508 is the setting "fMagicTrackingMultBolt")
#include "types/SettingInit.h"
extern "C" char desc_1420ab508[];
extern "C" void dtor_1417790c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067e80() throw(...) {
    AddSetting<GameSettings>(desc_1420ab508);
    atexit(dtor_1417790c0);
}
