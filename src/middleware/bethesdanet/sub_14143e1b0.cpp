// name: bnet::Catalog::Url_CategoryPathByExternalId  // src: GUESS (confidence: high) (sets "catalog_external_id" field on object from a string-like arg; returns object)
// sub_14143e1b0: sets "catalog_external_id" field on object from a string-like arg; returns object.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_14143e1b0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143e1b0_a3 {
    char* bufferStart;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long bufferEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143e1b0_a3) == 0x28, "Struct_14143e1b0_a3 layout");
}

extern "C" char DAT_141b17478[];
extern "C" char DAT_141afa870[];
extern "C" char* bnet_Url_ctor(char* self);  // 1413e5980
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0

extern "C" __int64* sub_14143e1b0(void* unusedArg /* src: GUESS (low) */, __int64* urlOut /* src: GUESS (medium) */, Struct_14143e1b0_a3* externalId /* src: GUESS (medium) */) {
    volatile int st = 0;
    try {
        ((char* (*)(__int64*, char*))(void*)bnet_Url_ctor)(urlOut, str_catalogCategoryPaths);
        st = 1;
        char* unk00 = externalId->bufferStart;
        if (externalId->bufferEnd == (long long)externalId->bufferStart)
            unk00 = (char*)&externalId->inlineBuffer;
        bnet_Url_AppendParameter(urlOut, str_catalogExternalId, unk00);
    } catch (...) {
        throw;
    }
    return urlOut;
}
