// name: Setting_fMagicTelekinesisComplexObjectDamping_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab2c8 is the setting "fMagicTelekinesisComplexObjectDamping")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisComplexObjectDamping[];
extern "C" void dtor_1417789e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067380() throw(...) {
    AddSetting<GameSettings>(Setting_fMagicTelekinesisComplexObjectDamping);
    atexit(dtor_1417789e0);
}
