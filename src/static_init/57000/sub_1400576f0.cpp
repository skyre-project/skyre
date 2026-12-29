// name: Setting_fClothingJewelryBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a85c8 is the setting "fClothingJewelryBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a85c8[];
extern "C" void dtor_14176e850();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400576f0() throw(...) {
    AddSetting<GameSettings>(fClothingJewelryBase_Setting);
    atexit(dtor_14176e850);
}
