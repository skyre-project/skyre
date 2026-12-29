// name: Setting_fNPCBaseMagickaMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f28 is the setting "fNPCBaseMagickaMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8f28[];

extern "C" void sub_141771690() {
    DestroySetting<GameSettings>(fNPCBaseMagickaMult_Setting);
}
