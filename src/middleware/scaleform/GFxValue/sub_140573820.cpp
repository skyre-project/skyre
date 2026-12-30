// name: ContentMenu_OnLoginPlatformError  // src: GUESS (confidence: medium) (keeps the code and, when not 0, calls ShowLoginScreen_AfterFailure with BNET_UNKNOWN_ERROR)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140573820: store error flag at +0x120, on failure call ShowLoginScreen_AfterFailure and emit BNET error record

namespace {
// Struct_140573820_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140573820_a1 {
    unsigned char _pad_0[0x68];
    void* objectInterface;                        // 68  src: GUESS (medium)
    int valueType;                          // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
    void* objectData;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0xA0];
    int errorCode;  // 120  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140573820_a1) == 0x128, "Struct_140573820_a1 layout");
}
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct BnetRec {
    long long a;
    int b;
    const char* c;
};
struct BnetGuard {
    BnetRec rec;
    ~BnetGuard() {
        if ((rec.b >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease((void*)rec.a, (char*)&rec, (int*)rec.c);
    }
};
}

extern "C" bool sub_140573820(Struct_140573820_a1* menu /* src: GUESS (medium) */, int errorCode /* src: GUESS (high) */) {
    BnetGuard g;
    g.rec.a = 0;
    g.rec.b = 4;
    g.rec.c = "BNET_UNKNOWN_ERROR";
    menu->errorCode = errorCode;
    bool result = errorCode == 0;
    if (errorCode) {
        GFxValue_ObjectInterface_Invoke((void**)menu->objectInterface, (char*)menu->objectData, 0,
                                        "ShowLoginScreen_AfterFailure", (char*)&g.rec, 1,
                                        (menu->valueType & 0x8F) == 8);
        result = menu->errorCode == 0;
    }
    return result;
}
