// name: Setting_fMagicTelekinesisMaxForce_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab280 is the setting "fMagicTelekinesisMaxForce")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisMaxForce[];
extern "C" void dtor_141778cb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067800() throw(...) {
    AddSetting<GameSettings>(Setting_fMagicTelekinesisMaxForce);
    atexit(dtor_141778cb0);
}
