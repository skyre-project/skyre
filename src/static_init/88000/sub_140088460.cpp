// name: Setting_bCutDoors_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3250 is the setting "bCutDoors:Pathfinding")
// sub_140088460: compiler-generated static-initializer thunk (registry-registration template).
// Sets the module-TLS allocation tag (+0x768) to 0x66, registers the global object at
// 0x1420b3250 with the registry singleton via vfunc[1], restores the tag, then atexit()s
// the destructor stub at 0x14178db20.
#include "global_names.h"  // global names
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INISettingCollection_InitCollection();
extern char DAT_1420b3250[];
void dtor_14178db20();
int atexit(void (*)());
}

extern "C" __declspec(thread) unsigned m33d_tlsAllocTag;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &m33d_tlsAllocTag; old = *p; *p = v; }
    ~TagScope() { m33d_tlsAllocTag = old; }
};

extern "C" void sub_140088460()
{
    {
        TagScope s(0x66);
        SettingT_INISettingCollection_InitCollection()->Register(bCutDoors);
    }
    atexit(dtor_14178db20);
}
