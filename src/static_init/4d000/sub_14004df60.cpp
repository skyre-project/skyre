// name: Setting_fPerkLightArmorMasterRatingMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6888 is the setting "fPerkLightArmorMasterRatingMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a6888[];
extern "C" void dtor_141768720();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004df60() throw(...) {
    AddSetting<GameSettings>(desc_1420a6888);
    atexit(dtor_141768720);
}
