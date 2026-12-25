// name: Setting_uiCompression_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5588 is the setting "uiCompression:SaveGame")
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141794310(void);
extern "C" int DAT_14369a278;
extern "C" char DAT_1420b5588[];

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope() {
        p = (unsigned*)((char*)*(char**)((char*)__readgsqword(0x58) + (unsigned)g_tls_index * 8) + 0x768);
        old = *p;
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

// sub_14009a9a0: registry static-init thunk (tag scope around registrar call, then atexit dtor)
extern "C" int sub_14009a9a0(void) {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b5588);
    }
    return crt_atexit(dtor_141794310);
}
