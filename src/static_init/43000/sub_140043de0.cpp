// name: Setting_fArrowMinBowVelocity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7458 is the setting "fArrowMinBowVelocity")
#include "types/SettingInit.h"
extern "C" char desc_1420a7458[];
extern "C" void dtor_141762230();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043de0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7458);
    atexit(dtor_141762230);
}
