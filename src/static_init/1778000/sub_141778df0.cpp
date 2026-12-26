// name: Setting_fMagicTelekinesisObjectDamping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab268 is the setting "fMagicTelekinesisObjectDamping")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTelekinesisObjectDamping[];

extern "C" void sub_141778df0() {
    DestroySetting<GameSettings>(Setting_fMagicTelekinesisObjectDamping);
}
