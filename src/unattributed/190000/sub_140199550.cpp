// name: ResetMagicStaticSingletonState  // src: GUESS (confidence: low) (calls an unknown init-style routine, then passes the magic-static singleton with flag 0 to another r)
// sub_140199550 -- sub_14065b6a0(); tail-call sub_140664950(sub_14019d810(), 0).
extern "C" void Main_CheckForExit(void);  // 14065b6a0
extern "C" void* GetMagicStaticSingleton(void);  // 14019d810
extern "C" void MemoryLevelManager_CheckMemoryLevel(void* obj, unsigned int flag);  // 140664950

extern "C" void sub_140199550(void) {
    Main_CheckForExit();
    MemoryLevelManager_CheckMemoryLevel(GetMagicStaticSingleton(), 0);
}
