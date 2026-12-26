// name: Setting_fMagicTelekinesisComplexMaxForce_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab2e0 is the setting "fMagicTelekinesisComplexMaxForce")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisComplexMaxForce[];
extern "C" void dtor_141778990();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067300() throw(...) {
    AddSetting<GameSettings>(Setting_fMagicTelekinesisComplexMaxForce);
    atexit(dtor_141778990);
}
