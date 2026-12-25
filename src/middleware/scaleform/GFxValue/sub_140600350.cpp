// name: MessageOfTheDay_ReleaseMovie  // src: GUESS (confidence: medium) (releases the movie view and value it holds; MainMenu's destructors call it)
// sub_140600350: conditional global teardown (vcall on DAT_143211b18, release DAT_143211b20 if flag bit 6 set), sets flag to 1
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void* DAT_143211b18;
extern "C" void* DAT_143211b20;
extern "C" int* DAT_143211b30;
extern "C" int DAT_143211b28;

extern "C" int sub_140600350() {
    if (DAT_143211b18)
        (*(void (**)(void*))(*(char**)DAT_143211b18 + 0x228))(DAT_143211b18);
    unsigned v = DAT_143211b28;
    int result = v >> 6;
    DAT_143211b18 = 0;
    if ((v & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease(DAT_143211b20, (char*)&DAT_143211b20, DAT_143211b30);
        DAT_143211b20 = 0;
    }
    DAT_143211b28 = 1;
    return result;
}
