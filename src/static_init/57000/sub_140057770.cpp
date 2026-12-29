// name: Setting_fClothingJewelryScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a85e0 is the setting "fClothingJewelryScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a85e0[];
extern "C" void dtor_14176e8a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057770() throw(...) {
    AddSetting<GameSettings>(fClothingJewelryScale_Setting);
    atexit(dtor_14176e8a0);
}
