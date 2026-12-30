// name: bnet::Callback::MoveClone_AcceptDocuments  // src: GUESS (confidence: medium) (Move-clone bnet::Callback<UniquePtr<FixedVector<DocumentResult>>, AcceptDocumentsStatus>)
// Move-clone bnet::Callback<UniquePtr<FixedVector<DocumentResult>>, AcceptDocumentsStatus>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412aa4a0_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412aa4a0_rbx {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412aa4a0_rbx) == 0x18, "Struct_1412aa4a0_rbx layout");
}

namespace {
// Struct_1412aa4a0_rsi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412aa4a0_rsi {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412aa4a0_rsi) == 0x18, "Struct_1412aa4a0_rsi layout");
}

namespace {
// Struct_1412aa4a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412aa4a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x1DA0];        // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk1E18;              // 1E18
};
static_assert(sizeof(Struct_1412aa4a0_a1) == 0x1E19, "Struct_1412aa4a0_a1 layout");
}

namespace {
// Struct_1412aa4a0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412aa4a0_v2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callable[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x1DA0];        // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk1E18;              // 1E18
    unsigned char _pad_1E19[0x7];
};
static_assert(sizeof(Struct_1412aa4a0_v2) == 0x1E20, "Struct_1412aa4a0_v2 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char vtbl_141ad8218[];
extern "C" char vtbl_141ad8238[];
extern "C" long long* bnet_std_Functional_assign_acb10(long long* target, long long* source);  // 1412acb10
extern "C" char* bnet_DocumentsParams_ctor(char* self, char* other);  // 1412ab7b0

namespace {
struct TempPtr {
    void* ptr;
    void (*del)(void*);
    ~TempPtr() {
        if (del) {
            del(ptr);
            del(nullptr);
        }
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_1412aa4a0(Struct_1412aa4a0_a1* source /* src: GUESS (low) */) {
    Struct_1412aa4a0_v2* result = (Struct_1412aa4a0_v2*)g_bnet_ModDetails_dtor_pItem(0x1E20);
    result->vtbl = vtbl_141ad8218;
    Struct_1412aa4a0_rsi* rsi = (Struct_1412aa4a0_rsi*)&result->callable;
    ((long long*)rsi)[0] = 0;
    ((long long*)rsi)[1] = 0;
    Struct_1412aa4a0_rbx* rbx = (Struct_1412aa4a0_rbx*)&source->callable;
    if ((long long*)rsi != (long long*)rbx) {
        long long rcx = ((long long*)rbx)[0];
        if (rcx && (char*)rcx == (char*)&rbx->inlineStorage) {
            TempPtr tmp;
            typedef long long* (*VCall)(long long, TempPtr*, char*, int);
            VCall fn = *(VCall*)(*(char**)rcx + 0x18);
            long long* res = fn(rcx, &tmp, (char*)&rsi->inlineStorage, 0x60);
            bnet_std_Functional_assign_acb10((long long*)rsi, res);
            if (tmp.del) {
                tmp.del(tmp.ptr);
            }
            tmp.ptr = nullptr;
            tmp.del = nullptr;
            void (*dropFn)(void*) = (void (*)(void*))((long long*)rbx)[1];
            ((long long*)rbx)[1] = 0;
            void* dropArg = (void*)((long long*)rbx)[0];
            ((long long*)rbx)[0] = 0;
            if (dropFn) {
                dropFn(dropArg);
                dropFn(nullptr);
            }
        } else {
            bnet_std_Functional_assign_acb10((long long*)rsi, (long long*)rbx);
        }
    }
    bnet_DocumentsParams_ctor((char*)&result->params, (char*)&source->params);
    result->unk1E18 = source->unk1E18;
    result->vtbl = vtbl_141ad8238;
    return result;
}
