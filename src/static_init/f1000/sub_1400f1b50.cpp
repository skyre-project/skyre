// name: Setting_iFindMaxSpeedMinIterationCount_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3fb8 is the setting "iFindMaxSpeedMinIterationCount:Pathfinding")
// TLS tag-scope (0x66) around a vtable call, then atexit-register dtor_1417b61a0.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d3fb8[];
extern "C" void dtor_1417b61a0(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f1b50(void) {
    unsigned* slot = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
    {
        TagScope g(slot);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d3fb8);
    }
    return crt_atexit(dtor_1417b61a0);
}
