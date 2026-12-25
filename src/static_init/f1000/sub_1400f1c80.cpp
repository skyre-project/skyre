// name: Setting_bBackgroundPathing_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4018 is the setting "bBackgroundPathing:Pathfinding")
// TLS scope guard: set module-TLS tag 0x66 around vtbl[1](sub_14019d780(), DAT_1420d4018), then atexit(dtor_1417b6230).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d4018[];
extern "C" void dtor_1417b6230(void);

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400f1c80() {
    unsigned int idx = g_tls_index;
    int* tag = (int*)(*((char**)__readgsqword(0x58) + idx) + 0x768);
    {
        TagScope g(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d4018);
    }
    return crt_atexit(dtor_1417b6230);
}
