// name: Setting_fObstacleUpdateDeltaWhenUnknown_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3238 is the setting "fObstacleUpdateDeltaWhenUnknown:Pathfinding")
// sub_140088650: compiler-generated static-initializer thunk (registry-registration template).
// Sets the module-TLS allocation tag (+0x768) to 0x66, registers the global object at
// 0x1420b3238 with the registry singleton via vfunc[1], restores the tag, then atexit()s
// the destructor stub at 0x14178dc60.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INISettingCollection_InitCollection();
extern char DAT_1420b3238[];
void dtor_14178dc60();
int atexit(void (*)());
}

extern "C" __declspec(thread) unsigned m33d_tlsAllocTag;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &m33d_tlsAllocTag; old = *p; *p = v; }
    ~TagScope() { m33d_tlsAllocTag = old; }
};

extern "C" void sub_140088650()
{
    {
        TagScope s(0x66);
        SettingT_INISettingCollection_InitCollection()->Register(DAT_1420b3238);
    }
    atexit(dtor_14178dc60);
}
