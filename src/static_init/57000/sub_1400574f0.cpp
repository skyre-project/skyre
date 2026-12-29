// name: Setting_fClothingArmorBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8640 is the setting "fClothingArmorBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8640[];
extern "C" void dtor_14176e710();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400574f0() throw(...) {
    AddSetting<GameSettings>(fClothingArmorBase_Setting);
    atexit(dtor_14176e710);
}
