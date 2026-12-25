// name: Setting_iXPRewardSpeechChallengeAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b28c8 is the setting "iXPRewardSpeechChallengeAverage")
// sub_140086b70: compiler-generated static-initializer thunk (registry-registration template).
// Sets the module-TLS allocation tag (+0x768) to 0x66, registers the global object at
// 0x1420b28c8 with the registry singleton via vfunc[1], restores the tag, then atexit()s
// the destructor stub at 0x14178ca60.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();
extern char DAT_1420b28c8[];
void dtor_14178ca60();
int atexit(void (*)());
}

extern "C" __declspec(thread) unsigned m33d_tlsAllocTag;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &m33d_tlsAllocTag; old = *p; *p = v; }
    ~TagScope() { m33d_tlsAllocTag = old; }
};

extern "C" void sub_140086b70()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(DAT_1420b28c8);
    }
    atexit(dtor_14178ca60);
}
