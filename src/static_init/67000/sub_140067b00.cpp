// name: Setting_fMagicTelekinesisSpringElasticity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab250 is the setting "fMagicTelekinesisSpringElasticity")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisSpringElasticity[];
extern "C" void dtor_141778e90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067b00() throw(...) {
    AddSetting<GameSettings>(Setting_fMagicTelekinesisSpringElasticity);
    atexit(dtor_141778e90);
}
