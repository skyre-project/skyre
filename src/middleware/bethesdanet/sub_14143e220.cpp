// name: bnet::Catalog::Url_CategoryPathByCatalogId  // src: GUESS (confidence: high) (Formats a3 as "%llu" into a temp string, sets a[0]'s "category_id" field to it, then releases the temp via the global free hook)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14143e220: cloned from sub_14143e310 (same instruction shape; address references re-pointed by shapeclone.py)
// Formats a3 as "%llu" into a temp string, sets a[0]'s "category_id" field to it, then releases the temp via the global free hook.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14143e220_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143e220_v5 {
    char* bufferStart;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long bufferEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143e220_v5) == 0x28, "Struct_14143e220_v5 layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" char DAT_141af4438[];
extern "C" char DAT_141afa860[];
extern "C" char* bnet_Url_ctor(char* self, const char* path);  // 1413e5980: URL/path string ctor
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" char* FixedString_FixedString_Format_9deb0(void* self, const char* fmt, ...);  // 14139deb0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

namespace {
struct Frame {
    int slot;
    char pad[0x1c];
    unsigned long long v[4];
    unsigned char flag;
    char pad2[0x2f];
};
struct Rel {
    Frame* f;
    ~Rel() {
        if (f->v[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(f->v[0]);
    }
};
}

extern "C" void* sub_14143e220(void* unusedArg /* src: GUESS (low) */, void* urlOut /* src: GUESS (medium) */, unsigned long long catalogId /* src: GUESS (medium) */) {
    Frame f;
    Rel g;
    g.f = &f;
    f.slot = 0;
    bnet_Url_ctor((char*)urlOut, "/catalog/category/paths");  // retail: rdx = str 0x141b17478
    f.slot = 1;
    f.v[0] = 0;
    f.v[2] = 0;
    f.v[3] = 0;
    f.flag = 0;
    f.v[1] = 0;
    Struct_14143e220_v5* numberText = (Struct_14143e220_v5*)FixedString_FixedString_Format_9deb0(f.v, str_FormatLlu, catalogId);
    char* unk00 = numberText->bufferStart;
    if (numberText->bufferEnd == (unsigned long long)numberText->bufferStart)
        unk00 = (char*)&numberText->inlineBuffer;
    bnet_Url_AppendParameter(urlOut, str_catalogId, unk00);
    return urlOut;
}
