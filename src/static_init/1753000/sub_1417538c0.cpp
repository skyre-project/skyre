// name: Setting_fIntimidateSpeechcraftCurve_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f6c0 is the setting "fIntimidateSpeechcraftCurve")
#include "types/SettingInit.h"
extern "C" char DAT_14209f6c0[];

extern "C" void sub_1417538c0() {
    DestroySetting<GameSettings>(DAT_14209f6c0);
}
