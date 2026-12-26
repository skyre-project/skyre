// name: Setting_fMagicTelekinesisThrowMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab328 is the setting "fMagicTelekinesisThrowMax")
#include "types/SettingInit.h"
extern "C" char desc_1420ab328[];
extern "C" void dtor_141778f80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067c80() throw(...) {
    AddSetting<GameSettings>(desc_1420ab328);
    atexit(dtor_141778f80);
}
