// name: bnet::AsyncTask::`scalar deleting destructor'_141463680  // src: GUESS (confidence: medium) (sets the vtable 141afd3e0, destroys the object and by the flag frees 0x190 bytes; class from vtable of the task base class)
// locals: src: GUESS (confidence: medium) (named from their use)
// Teardown of object at this: releases members, resets vptr, optional sized delete (sub_141463680).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141463680_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141463680_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141463680_unk00) == 0x10, "Struct_141463680_unk00 layout");
}

namespace {
// Struct_141463680_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141463680_v6 {
    Struct_141463680_unk00* vtbl;      // 00  src: GUESS (medium)
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141463680_v6) == 0x10, "Struct_141463680_v6 layout");
}

namespace {
// Struct_141463680_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141463680_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    Struct_141463680_v6* controlBlock;         // 20  src: GUESS (medium)
    void* begin;                        // 28  src: GUESS (medium)
    void* end;                        // 30  src: GUESS (medium)
    void* capacityEnd;                        // 38  src: GUESS (medium)
    unsigned char _pad_40[0x118];
    void* callback;                       // 158  src: GUESS (medium)
    unsigned char callbackDeleter[0x18];         // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk178[0x8];          // 178  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141463680_p) == 0x180, "Struct_141463680_p layout");
}

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141afd3e0[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141463680(void* self, unsigned flags) noexcept {
    Struct_141463680_p* p = (Struct_141463680_p*)self;
    std_shared_ptr_dtor_84e80((void**)&p->unk178);
    void (*function)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (function)
        function(p->callback);
    p->callback = 0;
    void* unk28 = p->begin;
    if (unk28) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk28);
        p->begin = 0;
        p->end = 0;
        p->capacityEnd = 0;
    }
    Struct_141463680_v6* unk20 = p->controlBlock;
    if (unk20) {
        if (_InterlockedExchangeAdd((volatile long*)&unk20->useCount, -1) == 1) {
            (*(void (**)(void*))(unk20->vtbl))(unk20);
            if (_InterlockedExchangeAdd((volatile long*)&unk20->weakCount, -1) == 1)
                (*(void (**)(void*))(unk20->vtbl)->unk08)(unk20);
        }
    }
    p->vtbl = bnet_Job_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x190);
    return self;
}
