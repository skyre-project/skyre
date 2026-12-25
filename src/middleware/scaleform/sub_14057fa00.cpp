// name: ConvertTextToCachedString  // src: GUESS (confidence: medium) (turns a text into wide characters and back into UTF-8 and stores it; returns whether it worked)
// locals: src: GUESS (confidence: medium) (named from their use)
// Converts narrow SrcBuf via wide round-trip (UTF-8 code page 0xFDE9), forwards result to sub_14010d190; returns success flag.
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) int mbstowcs_s(size_t*, wchar_t*, size_t, const char*, size_t);
extern "C" char DAT_143204df0[];
extern "C" char DAT_14320cdf0[];
extern "C" void* DAT_14369b060;
extern "C" void BSScaleformTranslator_GetCachedString(void*, void*, int);  // 140eb1d20
extern "C" unsigned long long BSFixedStringW_data(char* a);  // 140eb1be0
extern "C" void sub_1411706c0(char* a);
extern "C" void BSFixedStringW_dtor(void* a);  // 140eb1a70
extern "C" void BSString_Assign_0d190(void* a, char* b);  // 14010d190

namespace {
struct Tmp {
    void* p;
    Tmp() : p(0) {}
    ~Tmp() { BSFixedStringW_dtor(this); }
};
}

extern "C" unsigned char sub_14057fa00(char* SrcBuf, void* object /* src: GUESS (low) */) {
    size_t cvt[4];
    mbstowcs_s(cvt, (wchar_t*)DAT_143204df0, 0x4000, SrcBuf, -1);
    Tmp convertedText;
    Tmp cachedText;
    BSScaleformTranslator_GetCachedString(&cachedText, DAT_143204df0, 0);
    unsigned char result = ((unsigned char (*)(void*, void*, void*))sub_1411706c0)(BSScaleformManager_pInstance, &cachedText, &convertedText);
    char* resultText = SrcBuf;
    if (result) {
        const wchar_t* w = (const wchar_t*)BSFixedStringW_data((char*)&convertedText);
        resultText = DAT_14320cdf0;
        WideCharToMultiByte(0xFDE9u, 0, w, -1, DAT_14320cdf0, 0x4000, nullptr, nullptr);
    }
    BSString_Assign_0d190(object, resultText);
    return result;
}
