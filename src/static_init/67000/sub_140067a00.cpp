// name: Setting_fMagicTelekinesisObjectDamping_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab268 is the setting "fMagicTelekinesisObjectDamping")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisObjectDamping[];
extern "C" void dtor_141778df0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067a00() throw(...) {
    AddSetting<GameSettings>(Setting_fMagicTelekinesisObjectDamping);
    atexit(dtor_141778df0);
}
