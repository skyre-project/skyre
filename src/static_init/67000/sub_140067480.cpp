// name: Setting_fMagicTelekinesisComplexSpringElasticity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab2b0 is the setting "fMagicTelekinesisComplexSpringElasticity")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisComplexSpringElasticity[];
extern "C" void dtor_141778a80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067480() throw(...) {
    AddSetting<GameSettings>(Setting_fMagicTelekinesisComplexSpringElasticity);
    atexit(dtor_141778a80);
}
