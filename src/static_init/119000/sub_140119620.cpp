// name: UI_detailsPage::AddActionButton  // src: GUESS (confidence: medium) (sets text, shows and hooks the next free button, raises buttonCount; UpdateActionButtons passes Purchase, Update, Delete)
// sub_140119620: dispatch via slot table, call helpers with local Fn buffer, release a3->+0x38 callback.
#include <windows.h>

namespace {
// Struct_140119620_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140119620_a3 {
    unsigned char _pad_0[0x38];
    char* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140119620_a3) == 0x40, "Struct_140119620_a3 layout");
}

struct Fn;
extern "C" void UI_Button3_AddCallback(char* self, Fn* src);  // 1415f1e80
extern "C" void UI_Button3_SetText(char* self, const char* text);  // 1415f2210

namespace {
__forceinline char* CurSlot(char** a1) {
    char* o = *a1;
    char** t = *(char***)(o + 0x70);
    return t[*(unsigned*)(o + 0xd4)];
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140119620(char** buttonList /* src: GUESS (low) */, const char* text /* src: GUESS (medium) */, Struct_140119620_a3* bindingSource /* src: GUESS (low) */) {
    // splitlocal_fix: retail stack record rsp+0x28..0x68 {local (retail v11) +0x0, callbackResult +0x38} as ONE object (were separate locals)
    alignas(16) unsigned char slf_local[0x8 + 0x40];
    using slf_local_t0 = char[0x38];
    slf_local_t0& local = *reinterpret_cast<slf_local_t0*>(slf_local + 0x8 + 0x0);
    static_assert(sizeof(slf_local_t0) <= 0x38, "splitlocal_fix: local overruns its retail slot");
    using slf_local_t1 = long long;
    slf_local_t1& callbackResult = *reinterpret_cast<slf_local_t1*>(slf_local + 0x8 + 0x38);
    static_assert(sizeof(slf_local_t1) <= 0x8, "splitlocal_fix: callbackResult overruns its retail slot");
    UI_Button3_SetText(CurSlot(buttonList), text);
    {
        char* e = CurSlot(buttonList);
        (*(void (**)(void*, bool))(*(char**)e + 0x30))(e, true);
    }
    callbackResult = 0;
    {
        char* bindingFirst = bindingSource->impl;
        if (bindingFirst)
            callbackResult = (*(long long (**)(void*, void*))(*(char**)bindingFirst))(bindingFirst, local);
    }
    UI_Button3_AddCallback(CurSlot(buttonList), (Fn*)local);
    long long result = (long long)*buttonList;
    ++*(int*)(*buttonList + 0xd4);
    {
        char* bindingLast = bindingSource->impl;
        if (bindingLast) {
            result = (*(long long (**)(void*, bool))(*(char**)bindingLast + 0x20))(bindingLast, bindingLast != (char*)bindingSource);
            bindingSource->impl = 0;
        }
    }
    return result;
}
