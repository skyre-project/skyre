// name: SettingT_INISettingCollection_Init  // src: GUESS (confidence: medium) (static initializer; registers desc at DAT_1420bbdc8 via INISettingCollection singleton; atexit stub installs S)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bbdc8[];
extern "C" void dtor_1417abb00();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c0f10() throw(...) {
    AddSetting<IniSettings>(desc_1420bbdc8);
    atexit(dtor_1417abb00);
}
