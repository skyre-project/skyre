// name: bnet::Callback::Clone_AcceptDocuments  // src: GUESS (confidence: medium) (clone bnet AcceptDocumentsStatus Callback object)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1412aa380: clone bnet AcceptDocumentsStatus Callback object.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412aa380_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412aa380_v2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long callback;                    // 08  src: GUESS (medium)
    long long callbackDeleter;                    // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long params;                    // 78  src: GUESS (low)
    unsigned char _pad_80[0x1D90];
    long long unk1E10;                  // 1E10
    char unk1E18;                       // 1E18
    unsigned char _pad_1E19[0x7];
};
static_assert(sizeof(Struct_1412aa380_v2) == 0x1E20, "Struct_1412aa380_v2 layout");
}

extern "C" void* bnet_CallbackParams_ctor(void* self, void* documentId, void* versionText, void* languageText);  // 1412ab870

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char vtbl_141ad8218[];
extern "C" char vtbl_141ad8238[];

namespace {
struct PairGuard {
    long long p;
    void (*fn)(long long);
    ~PairGuard() {}
};
}

extern "C" char* sub_1412aa380(long long* source /* src: GUESS (medium) */) {
    Struct_1412aa380_v2* result = (Struct_1412aa380_v2*)g_bnet_ModDetails_dtor_pItem(0x1E20);
    result->vtbl = vtbl_141ad8218;
    PairGuard pairGuard;
    PairGuard saved;
    long long* movedPair;
    unsigned int cleanupFlags;
    long long unk08;
    void* callable = (void*)source[1];
    if (callable) {
        movedPair = (*(long long* (**)(void*, PairGuard*, char*, int))(*(char**)callable + 0x10))(
            callable, &saved, (char*)&result->inlineStorage, 0x60);
        cleanupFlags = 1;
        unk08 = *movedPair;
    } else {
        pairGuard.fn = nullptr;
        movedPair = &pairGuard.p;
        cleanupFlags = 2;
        unk08 = 0;
    }
    result->callback = unk08;
    result->callbackDeleter = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if (cleanupFlags & 2) {
        cleanupFlags &= ~2u;
        if (pairGuard.fn)
            pairGuard.fn(pairGuard.p);
    }
    if ((cleanupFlags & 1) && saved.fn)
        saved.fn(saved.p);
    bnet_CallbackParams_ctor(&result->params, nullptr, nullptr, nullptr);
    result->unk1E18 = 0;
    result->params = source[0xF];
    result->unk1E10 = source[0x3C2];
    result->vtbl = vtbl_141ad8238;
    return (char*)result;
}
