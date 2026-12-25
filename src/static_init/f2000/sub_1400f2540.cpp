// name: Setting_bUseAlternateSmoothingForPrime_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4288 is the setting "bUseAlternateSmoothingForPrime:Pathfinding")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// TLS-tagged scope around a virtual call on sub_14019d780's result, then atexit(dtor_1417b6750).
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d4288[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b6750(void);

namespace {
struct TagScope {
    int* slot;
    int old;
    explicit TagScope(int* s) : slot(s) { old = *s; *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f2540(void) {
    {
        int* p = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        TagScope g(p);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d4288);
    }
    return crt_atexit(dtor_1417b6750);
}
