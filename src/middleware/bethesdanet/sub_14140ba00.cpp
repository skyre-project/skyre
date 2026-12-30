// name: bnet::CustomData::Value::GetText  // src: GUESS (confidence: low) (asks slot 6 for the text and makes a string of it)
#include <windows.h>

extern "C" void* FixedString_ctor_09850(void* a, void* b);  // 141409850

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14140ba00(void* self /* src: GUESS (high) */, void* textOut /* src: GUESS (medium) */) {
    void* text = (*(void* (**)(void*))(*(char**)self + 0x30))(self);
    FixedString_ctor_09850(textOut, text);
    return textOut;
}
