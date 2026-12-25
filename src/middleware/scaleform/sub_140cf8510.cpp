// name: GFxValue::ObjectInterface::SetText  // src: GUESS (confidence: medium) (sets the text of a text field, plain or HTML by the flag, else the member text or htmlText)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf8510: resolve object, dispatch on type code 4 else fall back to sub_140cf8350 with text/htmlText key
extern "C" void* GFxCharacterHandle_ResolveCharacter(char* a, void* b);  // 140d37030
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {
struct TextArg {
    long long v;
    int k;
    void* s;
};
}

extern "C" char sub_140cf8510(void** self, char* pdata /* src: GUESS (medium) */, void* ptext /* src: GUESS (medium) */, unsigned char ishtml /* src: GUESS (medium) */) {
    char* character = (char*)GFxCharacterHandle_ResolveCharacter(pdata, *self);
    char* savedCharacter = character;
    char r = 0;
    if (character) {
        if ((*(int (**)(void*))(*(char**)savedCharacter + 0x160))(savedCharacter) == 4) {
            (*(void (**)(void*, void*, unsigned char))(*(char**)savedCharacter + 0x2E0))(savedCharacter, ptext, ishtml);
            r = 1;
        } else {
            TextArg arg;
            arg.v = 0;
            arg.k = 5;
            const char* key = "text";
            arg.s = ptext;
            if (ishtml)
                key = "htmlText";
            r = GFxValue_ObjectInterface_SetMember(self, pdata, (void*)key, &arg, 1);
        }
    }
    return r;
}
