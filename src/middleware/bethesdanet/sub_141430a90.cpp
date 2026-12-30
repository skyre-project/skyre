// name: bnet::Account::MakePlatformUrl  // src: GUESS (confidence: medium) (makes a Url from the text and appends the path of the configured platform's name)
// sub_141430a90: initialize string buffer and append translated status string
#include <stdint.h>

namespace {
// Struct_141430a90_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141430a90_a3 {
    unsigned char _pad_0[0x8];
    int code;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141430a90_a3) == 0xC, "Struct_141430a90_a3 layout");
}

extern "C" char* bnet_Url_ctor(char* self, void* text);  // 1413e5980
extern "C" const char* GetPlatformName_18980(int platform);  // 141318980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70

extern "C" char* sub_141430a90(char* object /* src: GUESS (low) */, void* text /* src: GUESS (medium) */, Struct_141430a90_a3* options /* src: GUESS (medium) */) {
    int code = options->code;
    bnet_Url_ctor(object, text);
    const char* str = GetPlatformName_18980(code);
    bnet_Url_AppendPath(object, str);
    return object;
}
