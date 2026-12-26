// name: Setting_fMagicRangeTargetCostMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aacc8 is the setting "fMagicRangeTargetCostMult")
#include "types/SettingInit.h"
extern "C" char desc_1420aacc8[];
extern "C" void dtor_1417786c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066e80() throw(...) {
    AddSetting<GameSettings>(desc_1420aacc8);
    atexit(dtor_1417786c0);
}
