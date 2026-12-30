// name: bnet::MakeSessionTask  // src: GUESS (confidence: low) (Allocates 0x2C0-byte object, fills vtables/fields from a1, builds result std::function-like pair into a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates 0x2C0-byte object, fills vtables/fields from a1, builds result std::function-like pair into a2.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141304c70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141304c70_a1 {
    unsigned char _pad_0[0x8];
    char* callable;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x68];
    long long unk78;  // 78
    unsigned char _pad_80[0x230];
    long long unk2B0;  // 2B0
};
static_assert(sizeof(Struct_141304c70_a1) == 0x2B8, "Struct_141304c70_a1 layout");
}

namespace {
// Struct_141304c70_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141304c70_v4 {
    char* vtbl;                        // 00  src: GUESS (medium)
    long long callable;                    // 08  src: GUESS (low)
    long long callableDeleter;                    // 10  src: GUESS (medium)
    unsigned char callableStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    unsigned char _pad_80[0x8];
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    long long unkA0;                    // A0
    long long unkA8;                    // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x1FF];
    long long unk2B0;                   // 2B0
    unsigned char unk2B8;               // 2B8
    unsigned char _pad_2B9[0x7];
};
static_assert(sizeof(Struct_141304c70_v4) == 0x2C0, "Struct_141304c70_v4 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ae7ae8[];
extern "C" char DAT_141ae7b00[];
extern "C" void* bnet_DeleteObject_029b0(void* p);  // 1413029b0

namespace {
struct Pr {
    long long a;
    long long b;
};
typedef Pr* (*VFn)(char*, Pr*, char*, unsigned int, int);
}

extern "C" long long* sub_141304c70(Struct_141304c70_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Struct_141304c70_v4* newTask;
    Pr* movedPair;
    long long callable;
    Pr pa;
    Pr pb;
    unsigned int f = 0;
    try {
        newTask = (Struct_141304c70_v4*)g_bnet_ModDetails_dtor_pItem(0x2C0);
        newTask->vtbl = bnet_detail_CallbackImpl_1_void_t_Message_vftable;
        char* unk08 = self->callable;
        if (unk08) {
            movedPair = (*(VFn*)(*(char**)unk08 + 0x10))(unk08, &pb, (char*)&newTask->callableStorage, 0x60, 0);
            f = 4;
            callable = movedPair->a;
        } else {
            pa.b = 0;
            movedPair = &pa;
            f = 8;
            callable = 0;
        }
        newTask->callable = callable;
        newTask->callableDeleter = movedPair->b;
        movedPair->a = 0;
        movedPair->b = 0;
    } catch (...) {
        throw;
    }
    if (f & 8u) {
        f &= ~8u;
        if (pa.b) ((void (*)(long long))pa.b)(pa.a);
    }
    if ((f & 4u) && pb.b) ((void (*)(long long))pb.b)(pb.a);
    newTask->unk78 = -1LL;
    newTask->unk88 = 0;
    newTask->unk90 = 0;
    newTask->unk98 = 0;
    newTask->unkA0 = 0;
    newTask->unkA8 = 0;
    newTask->unkB0 = 0;
    newTask->unk98 = newTask->unk90;
    newTask->unk2B0 = 0;
    newTask->unk2B8 = 0;
    newTask->unk78 = self->unk78;
    newTask->unk2B0 = self->unk2B0;
    newTask->vtbl = bnet_Callback_void_t_Message_vftable;
    *out = (long long)newTask;
    out[1] = (long long)(void*)bnet_DeleteObject_029b0;
    return out;
}
