#include "global_names.h"
// name: bnet::Catalog::Url_CategoryPathByAlias  // src: GUESS (confidence: high) (calls bnet::Url::Url(a2), then bnet::Url::AppendParameter(a2, "category_alias", <alias or a3>); returns a2)
// sub_14143e140: calls sub_1413e5980(a2), then sub_1413e5fe0(a2, "category_alias", <alias or a3>); returns a2.

namespace {
// Struct_14143e140_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143e140_a3 {
    char* bufferStart;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* bufferEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143e140_a3) == 0x28, "Struct_14143e140_a3 layout");
}
extern "C" char* bnet_Url_ctor(char* self, const char* path);  // 1413e5980: URL/path string ctor
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" char DAT_141b179c0[];

extern "C" long long* sub_14143e140(long long unusedArg /* src: GUESS (low) */, long long* urlOut /* src: GUESS (medium) */, Struct_14143e140_a3* options /* src: GUESS (medium) */) {
    try {
        volatile int st = 0;
        bnet_Url_ctor((char*)urlOut, "/catalog/category/paths");  // retail: rdx = str 0x141b17478
        st = 1;
        char* v = options->bufferStart;
        if (options->bufferEnd == v)
            v = (char*)&options->inlineBuffer;
        bnet_Url_AppendParameter(urlOut, str_categoryAlias, v);
        return urlOut;
    } catch (...) {
        throw;
    }
}
