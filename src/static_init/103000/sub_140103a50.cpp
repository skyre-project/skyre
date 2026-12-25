// name: Setting_iSaveGameScreenShotHeight_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7330 is the setting "iSaveGameScreenShotHeight:Display")
// Registry static-init thunk: TLS tag scope around a vcall on sub_1401b5310(), then atexit(dtor_1417c35c0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d7330[];
extern "C" void dtor_1417c35c0(void);
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    TagScope()
        : p((unsigned int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768)),
          old(*p) {
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140103a50() {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d7330);
    }
    return crt_atexit(dtor_1417c35c0);
}
