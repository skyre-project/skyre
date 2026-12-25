// name: Setting_uiSmallNavmeshInfoPathSC_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d42b8 is the setting "uiSmallNavmeshInfoPathSC:Pathfinding")
// sub_1400f27e0: registry static-init thunk; sets TLS tag 0x66, registers an object with vtable slot 1, restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char DAT_1420d42b8[];
extern "C" char DAT_1417b6930[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b6930(void);

namespace {
struct TagScope {
    int* p;
    int old;
    __forceinline TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" void sub_1400f27e0() {
    unsigned idx = (unsigned)g_tls_index;
    int* tag = (int*)(*(char**)(__readgsqword(0x58) + idx * 8) + 0x768);
    {
        TagScope g(tag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d42b8);
    }
    crt_atexit(dtor_1417b6930);
}
