// name: bnet_std::Functional::CopyableCallable::Call_14133a960  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_14133a960: build a 1120-byte request via sub_141281040, dispatch to sub_14133d630, invoke optional callback, clear slot.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14133a960_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133a960_unk08 {
    unsigned char _pad_0[0xB];
    unsigned char unk0B;  // 0B
};
static_assert(sizeof(Struct_14133a960_unk08) == 0xC, "Struct_14133a960_unk08 layout");
}

namespace {
// Struct_14133a960_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a960_rec {
    unsigned char _pad_0[0x8];
    Struct_14133a960_unk08* owner;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14133a960_rec) == 0x10, "Struct_14133a960_rec layout");
}

namespace {
// Struct_14133a960_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a960_self {
    unsigned char _pad_0[0x8];
    Struct_14133a960_rec* context;        // 08  src: GUESS (low)
    void* nameText;                        // 10  src: GUESS (medium)
    unsigned short length;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_14133a960_self) == 0x20, "Struct_14133a960_self layout");
}

extern "C" char* bnet_CallbackParams_ctor_81040(char* self, char* other);  // 141281040
extern "C" void BSPlatform_OnUserContentListed_Filtered(unsigned char a, int b, void* c, void* d, void* e, void* f, void* g);  // 14133d630
extern "C" char DAT_141af0280[];
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __declspec(safebuffers) void* sub_14133a960(Struct_14133a960_self* self, __int64 other /* src: GUESS (medium) */) {
    char paramsBuf[1120];
    void** v3 = (void**)bnet_CallbackParams_ctor_81040(paramsBuf, (char*)other);
    unsigned long long len;
    if (self->length == 0xFFFF) {
        len = 0xFFFFFFFFFFFFFFFFull;
        do {
            ++len;
        } while (((char*)self->nameText)[len]);
    } else {
        len = self->length;
    }
    char* str;
    if (len == 0) {
        str = str_SearchContentAsync;
    } else {
        char* p = (char*)self->nameText;
        str = p ? p : str_Empty_19;
    }
    Struct_14133a960_rec* rec = self->context;
    unsigned char kind = rec->owner->unk0B;
    BSPlatform_OnUserContentListed_Filtered(kind, 0, v3[0], v3[1], v3[3], v3 + 4, str);
    void* result = v3[2];
    if (result)
        result = ((void* (*)(void*))result)(v3[1]);
    v3[1] = 0;
    return result;
}
