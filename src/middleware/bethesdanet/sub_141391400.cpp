// name: bnet::SocketTask::State::~State  // src: GUESS (confidence: low) (Releases owned sub-objects of a state block (callback slot, pointer array, two refcounted objects))
// Releases owned sub-objects of a state block (callback slot, pointer array, two refcounted objects).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141391400_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141391400_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141391400_unk00) == 0x10, "Struct_141391400_unk00 layout");
}

namespace {
// Struct_141391400_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141391400_v4 {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_141391400_v4) == 0x10, "Struct_141391400_v4 layout");
}

namespace {
// Struct_141391400_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141391400_v5 {
    Struct_141391400_unk00* unk00;      // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_141391400_v5) == 0x10, "Struct_141391400_v5 layout");
}

namespace {
// Struct_141391400_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141391400_a1 {
    unsigned char _pad_0[0x8];
    Struct_141391400_v5* unk08;  // 08
    unsigned char _pad_10[0x8];
    Struct_141391400_v4* unk18;         // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char _pad_38[0x48];
    void* unk80;                        // 80
    long long unk88;                    // 88
};
static_assert(sizeof(Struct_141391400_a1) == 0x90, "Struct_141391400_a1 layout");
}

extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" long long sub_141391400(Struct_141391400_a1* self) {
    typedef long long (*Fn1)(void*);
    typedef void (*Fn2)(void*);
    long long result;

    result = self->unk88;
    if (result)
        result = ((Fn1)result)(self->unk80);
    self->unk80 = 0;

    void* unk20 = self->unk20;
    if (unk20) {
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            Fn1 f = *(Fn1*)g_bnet_ModDetails_dtor_ptr;
            if (f)
                result = f(unk20);
        }
        self->unk20 = 0;
        self->unk28 = 0;
        self->unk30 = 0;
    }

    Struct_141391400_v4* unk18 = self->unk18;
    if (unk18) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&unk18->unk0C, -1);
        if ((int)result == 1)
            (*(Fn2*)(*(char**)unk18 + 8))(unk18);
    }

    Struct_141391400_v5* unk08 = self->unk08;
    if (unk08) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&unk08->unk08, -1);
        if ((int)result == 1) {
            result = (*(Fn1*)unk08->unk00)(unk08);
            if (_InterlockedExchangeAdd((volatile long*)&unk08->unk0C, -1) == 1)
                (*(Fn2*)(unk08->unk00)->unk08)(unk08);
        }
    }
    return result;
}
