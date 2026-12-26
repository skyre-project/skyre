// name: Setting_fMagicTelekinesisLiftPowerMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab2f8 is the setting "fMagicTelekinesisLiftPowerMult")
#include "types/SettingInit.h"
extern "C" char desc_1420ab2f8[];
extern "C" void dtor_141778c60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067780() throw(...) {
    AddSetting<GameSettings>(desc_1420ab2f8);
    atexit(dtor_141778c60);
}
