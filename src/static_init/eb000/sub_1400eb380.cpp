// name: Setting_bWONameSync_Havok_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1a58 is the setting "bWONameSync:Havok")
// sub_1400eb380: registry static-init thunk; sets TLS tag 0x66 around a vcall, restores it, then tail-calls atexit(sub_1417b3f00).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bWONameSync_Havok_AtExit(void);  // 1417b3f00
extern "C" char DAT_1420d1a58[];
extern "C" unsigned DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400eb380() {
    {
        TagScope g((unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768));
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d1a58);
    }
    return crt_atexit(Setting_bWONameSync_Havok_AtExit);
}
