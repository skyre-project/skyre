// name: bnet::CustomData::Value::GetText  // src: GUESS (confidence: low) (asks slot 6 for the text and makes a string of it)
#include <windows.h>

extern "C" void* FixedString_ctor_09850(void* a, void* b);  // 141409850

extern "C" void* sub_14140ba00(void* a1, void* textOut /* src: GUESS (medium) */) {
    void* v3 = (*(void* (**)(void*))(*(char**)a1 + 0x30))(a1);
    FixedString_ctor_09850(textOut, v3);
    return textOut;
}
