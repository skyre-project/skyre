// name: Setting_fMagicTelekinesisDualCastThrowMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab358 is the setting "fMagicTelekinesisDualCastThrowMult")
#include "types/SettingInit.h"
extern "C" char desc_1420ab358[];
extern "C" void dtor_141778c10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067700() throw(...) {
    AddSetting<GameSettings>(desc_1420ab358);
    atexit(dtor_141778c10);
}
