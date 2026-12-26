// name: Setting_fMagicSummonMaxAppearTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab850 is the setting "fMagicSummonMaxAppearTime")
#include "types/SettingInit.h"
extern "C" char desc_1420ab850[];
extern "C" void dtor_1417788a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067180() throw(...) {
    AddSetting<GameSettings>(desc_1420ab850);
    atexit(dtor_1417788a0);
}
