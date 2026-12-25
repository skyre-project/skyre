// name: Setting_sCrimeTypeTrespass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c00 is the setting "sCrimeTypeTrespass")
// sub_140087050: compiler-generated static-initializer thunk (registry-registration template).
// Sets the module-TLS allocation tag (+0x768) to 0x66, registers the global object at
// 0x1420b2c00 with the registry singleton via vfunc[1], restores the tag, then atexit()s
// the destructor stub at 0x14178cdd0.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();
extern char DAT_1420b2c00[];
void dtor_14178cdd0();
int atexit(void (*)());
}

extern "C" __declspec(thread) unsigned m33d_tlsAllocTag;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &m33d_tlsAllocTag; old = *p; *p = v; }
    ~TagScope() { m33d_tlsAllocTag = old; }
};

extern "C" void sub_140087050()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(DAT_1420b2c00);
    }
    atexit(dtor_14178cdd0);
}
