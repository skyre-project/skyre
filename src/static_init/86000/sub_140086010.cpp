// name: Setting_iXPLevelPickLockVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2790 is the setting "iXPLevelPickLockVeryHard")
// sub_140086010: compiler-generated static-initializer thunk (registry-registration template).
// Sets the module-TLS allocation tag (+0x768) to 0x66, registers the global object at
// 0x1420b2790 with the registry singleton via vfunc[1], restores the tag, then atexit()s
// the destructor stub at 0x14178c240.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();
extern char DAT_1420b2790[];
void dtor_14178c240();
int atexit(void (*)());
}

extern "C" __declspec(thread) unsigned m33d_tlsAllocTag;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &m33d_tlsAllocTag; old = *p; *p = v; }
    ~TagScope() { m33d_tlsAllocTag = old; }
};

extern "C" void sub_140086010()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(DAT_1420b2790);
    }
    atexit(dtor_14178c240);
}
