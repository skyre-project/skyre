// name: bnet::Callback::CopyToHeap_1412ae690  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::Legal::AcceptDocumentsStatus>)
// Clone bnet::Callback<UniquePtr<FixedVector<DocumentResult>>, AcceptDocumentsStatus> into UniquePtr
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ae690_r14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ae690_r14 {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ae690_r14) == 0x18, "Struct_1412ae690_r14 layout");
}

namespace {
// Struct_1412ae690_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ae690_a1 {
    unsigned char _pad_0[0x8];
    void* callable;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x68];
    long long unk78;  // 78
    unsigned char _pad_80[0x1D90];
    long long unk1E10;  // 1E10
};
static_assert(sizeof(Struct_1412ae690_a1) == 0x1E18, "Struct_1412ae690_a1 layout");
}

namespace {
// Struct_1412ae690_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ae690_rdi {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callable[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long params;                    // 78  src: GUESS (medium)
    unsigned char _pad_80[0x1D90];
    long long unk1E10;                  // 1E10
    unsigned char unk1E18;              // 1E18
    unsigned char _pad_1E19[0x7];
};
static_assert(sizeof(Struct_1412ae690_rdi) == 0x1E20, "Struct_1412ae690_rdi layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char vtbl_141ad8218[];
extern "C" char vtbl_141ad8238[];
extern "C" void* bnet_CallbackParams_ctor(void* self, void* documentId, void* versionText, void* languageText);  // 1412ab870
extern "C" void* bnet_DeleteObject_a8ee0(void* holder);  // 1412a8ee0

namespace {
struct UniqueFunc {
    void* ptr;
    void (*del)(void*);
    ~UniqueFunc() {
        if (del) {
            del(ptr);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1412ae690(Struct_1412ae690_a1* source /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    Struct_1412ae690_rdi* rdi = (Struct_1412ae690_rdi*)g_bnet_ModDetails_dtor_pItem(0x1E20);
    rdi->vtbl = vtbl_141ad8218;
    Struct_1412ae690_r14* r14 = (Struct_1412ae690_r14*)&rdi->callable;
    void* rcx = source->callable;
    UniqueFunc tmp1;
    UniqueFunc tmp2;
    unsigned int flags = 0;
    UniqueFunc* chosen;
    void* ownedPtr;
    if (rcx) {
        typedef UniqueFunc* (*CloneFn)(void*, UniqueFunc*, char*, int);
        CloneFn fn = *(CloneFn*)(*(char**)rcx + 0x10);
        chosen = fn(rcx, &tmp2, (char*)&r14->inlineStorage, 0x60);
        flags = 4;
        ownedPtr = chosen->ptr;
    } else {
        tmp1.del = nullptr;
        chosen = &tmp1;
        flags = 8;
        ownedPtr = nullptr;
    }
    ((long long*)r14)[0] = (long long)ownedPtr;
    ((long long*)r14)[1] = (long long)chosen->del;
    chosen->ptr = nullptr;
    chosen->del = nullptr;
    if (flags & 8) {
        flags &= ~8u;
        if (tmp1.del) {
            tmp1.del(tmp1.ptr);
        }
    }
    if ((flags & 4) && tmp2.del) {
        tmp2.del(tmp2.ptr);
    }
    tmp1.del = nullptr;
    tmp2.del = nullptr;
    bnet_CallbackParams_ctor(&rdi->params, nullptr, nullptr, nullptr);
    rdi->unk1E18 = 0;
    rdi->params = source->unk78;
    rdi->unk1E10 = source->unk1E10;
    rdi->vtbl = vtbl_141ad8238;
    out[0] = rdi;
    out[1] = (void*)bnet_DeleteObject_a8ee0;
    return out;
}
