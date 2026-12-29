// name: Setting_fClothingArmorScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8628 is the setting "fClothingArmorScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8628[];
extern "C" void dtor_14176e760();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057570() throw(...) {
    AddSetting<GameSettings>(fClothingArmorScale_Setting);
    atexit(dtor_14176e760);
}
