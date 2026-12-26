// name: Setting_sSaveGameOutOfDiskSpace_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac258 is the setting "sSaveGameOutOfDiskSpace")
#include "types/SettingInit.h"
extern "C" char desc_1420ac258[];
extern "C" void dtor_141786d60();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b960() throw(...) {
    AddSetting<GameSettings>(desc_1420ac258);
    atexit(dtor_141786d60);
}
