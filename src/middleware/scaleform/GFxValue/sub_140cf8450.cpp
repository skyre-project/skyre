// name: GFxValue::ObjectInterface::SetText  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cf8450: dispatch to object vtable +0x2E8 if its +0x160 query returns 4, else fall back to sub_140cf8350.
#include <windows.h>

extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {
struct Rec {
    void* v;
    int k;
    void* d;
};
}

extern "C" char sub_140cf8450(void** self, void* pdata, void* ptext, unsigned char ishtml) {
    char r = 0;
    void* v = GFxCharacterHandle_ResolveCharacter(pdata, *self);
    if (v) {
        if ((*(unsigned (**)(void*))(*(char**)v + 0x160))(v) == 4) {
            (*(void (**)(void*, void*, unsigned char))(*(char**)v + 0x2E8))(v, ptext, ishtml);
            r = 1;
        } else {
            Rec rec;
            rec.v = 0;
            rec.k = 4;
            const char* key = "text";
            rec.d = ptext;
            if (ishtml)
                key = "htmlText";
            r = GFxValue_ObjectInterface_SetMember(self, (char*)pdata, (void*)key, &rec, 1);
        }
    }
    return r;
}
