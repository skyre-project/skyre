// name: bnet::SocketTask::State::~State  // src: GUESS (confidence: low) (Releases owned sub-objects of a state block (callback slot, pointer array, two refcounted objects))
// Releases owned sub-objects of a state block (callback slot, pointer array, two refcounted objects).
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/std__Ref_count_base.h"

namespace {
// Struct_141391400_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141391400_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141391400_unk00) == 0x10, "Struct_141391400_unk00 layout");
}

namespace {
// Struct_141391400_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141391400_a1 {
    unsigned char _pad_0[0x8];
    std__Ref_count_base* sourceControl;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    std__Ref_count_base* weakControl;         // 18  src: GUESS (medium)
    void* textBuffer;                        // 20  src: GUESS (medium)
    void* textEnd;                        // 28  src: GUESS (low)
    void* textCapacity;                        // 30  src: GUESS (low)
    unsigned char _pad_38[0x48];
    void* callback;                        // 80  src: GUESS (medium)
    long long callbackDeleter;                    // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_141391400_a1) == 0x90, "Struct_141391400_a1 layout");
}

extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" long long sub_141391400(Struct_141391400_a1* self) {
    typedef long long (*Fn1)(void*);
    typedef void (*Fn2)(void*);
    long long result;

    result = self->callbackDeleter;
    if (result)
        result = ((Fn1)result)(self->callback);
    self->callback = 0;

    void* unk20 = self->textBuffer;
    if (unk20) {
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            Fn1 f = *(Fn1*)g_bnet_ModDetails_dtor_ptr;
            if (f)
                result = f(unk20);
        }
        self->textBuffer = 0;
        self->textEnd = 0;
        self->textCapacity = 0;
    }

    std__Ref_count_base* unk18 = self->weakControl;
    if (unk18) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&unk18->weakCount, -1);
        if ((int)result == 1)
            (*(Fn2*)(*(char**)unk18 + 8))(unk18);
    }

    std__Ref_count_base* unk08 = self->sourceControl;
    if (unk08) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&unk08->useCount, -1);
        if ((int)result == 1) {
            result = (*(Fn1*)unk08->vtbl)(unk08);
            if (_InterlockedExchangeAdd((volatile long*)&unk08->weakCount, -1) == 1)
                (*(Fn2*)(((Struct_141391400_unk00 *)unk08->vtbl))->unk08)(unk08);
        }
    }
    return result;
}
