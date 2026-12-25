// name: Setting_iXPLevelSpeechChallengeVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2820 is the setting "iXPLevelSpeechChallengeVeryEasy")
// sub_1400861d0: compiler-generated static-initializer thunk (registry-registration template).
// Sets the module-TLS allocation tag (+0x768) to 0x66, registers the global object at
// 0x1420b2820 with the registry singleton via vfunc[1], restores the tag, then atexit()s
// the destructor stub at 0x14178c380.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();
extern char DAT_1420b2820[];
void dtor_14178c380();
int atexit(void (*)());
}

extern "C" __declspec(thread) unsigned m33d_tlsAllocTag;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &m33d_tlsAllocTag; old = *p; *p = v; }
    ~TagScope() { m33d_tlsAllocTag = old; }
};

extern "C" void sub_1400861d0()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(DAT_1420b2820);
    }
    atexit(dtor_14178c380);
}
