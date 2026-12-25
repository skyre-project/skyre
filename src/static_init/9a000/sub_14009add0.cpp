// name: Setting_sMainMenuMovieIntro_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5738 is the setting "sMainMenuMovieIntro:General")
// Registry static-init thunk: tag TLS word 0x66 around registry vcall, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417945d0(void);
extern "C" char DAT_1420b5738[];
extern "C" unsigned DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        slot = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009add0(void) {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420b5738);
    }
    return crt_atexit(dtor_1417945d0);
}
