// name: Setting_bRebuildPathIfSmootherFailed_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4240 is the setting "bRebuildPathIfSmootherFailed:Pathfinding")
// TLS scope-guard static-init thunk: sets module TLS tag 0x66 around a vtable init call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b6700(void);
extern "C" char desc_1420d4240[];
extern "C" unsigned int DAT_14369a278;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f24d0() {
    char* base = (char*)__readgsqword(0x58);
    unsigned* slot = (unsigned*)(*((char**)base + g_tls_index) + 0x768);
    {
        TagScope g(slot);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(desc_1420d4240);
    }
    return crt_atexit(dtor_1417b6700);
}
