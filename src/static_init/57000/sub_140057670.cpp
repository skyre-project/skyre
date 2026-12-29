// name: Setting_fClothingClassScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8610 is the setting "fClothingClassScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8610[];
extern "C" void dtor_14176e800();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057670() throw(...) {
    AddSetting<GameSettings>(fClothingClassScale_Setting);
    atexit(dtor_14176e800);
}
