// name: Setting_fMagicTelekinesisSpringDamping_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab238 is the setting "fMagicTelekinesisSpringDamping")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisSpringDamping[];
extern "C" void dtor_141778e40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067a80() throw(...) {
    AddSetting<GameSettings>(Setting_fMagicTelekinesisSpringDamping);
    atexit(dtor_141778e40);
}
