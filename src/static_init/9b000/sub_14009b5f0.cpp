// name: Setting_bCRTMemoryChecks_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b58e8 is the setting "bCRTMemoryChecks:General")
// Registry static-init thunk: TLS tag scope around a vtable registration, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141794c50(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b58e8[];

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope() : p((unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768)), old(*p) {
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_14009b5f0(void) {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b58e8);
    }
    return crt_atexit(dtor_141794c50);
}
