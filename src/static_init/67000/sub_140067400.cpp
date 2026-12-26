// name: Setting_fMagicTelekinesisComplexSpringDamping_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab298 is the setting "fMagicTelekinesisComplexSpringDamping")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisComplexSpringDamping[];
extern "C" void dtor_141778a30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067400() throw(...) {
    AddSetting<GameSettings>(Setting_fMagicTelekinesisComplexSpringDamping);
    atexit(dtor_141778a30);
}
