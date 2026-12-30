// name: bnet::Account::RetrieveTask::RetrieveTask  // src: GUESS (confidence: medium) (sets the vtable of RetrieveTask, stores the callback and starts a RetrieveExternalAccountRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413b6370: constructor of a bnet account-request object (multiple-inheritance object, vtables at +0, +0x18, +0x120).
// Builds the base + embedded members, takes ownership of the pair at a5, allocates the 0x4d0-byte response callback and the
// 0x23040-byte request, wires them through sub_141382d60 and returns this.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413b6370_unk148: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413b6370_unk148 {
    unsigned char _pad_0[0x78];
    long long unk78;  // 78
};
static_assert(sizeof(Struct_1413b6370_unk148) == 0x80, "Struct_1413b6370_unk148 layout");
}

namespace {
// Struct_1413b6370_cs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b6370_cs {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413b6370_cs) == 0x18, "Struct_1413b6370_cs layout");
}

namespace {
// Struct_1413b6370_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b6370_q {
    void* unk00;                        // 00
    char* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    char* unk20;                        // 20
    unsigned char _pad_28[0x50];
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char _pad_A0[0x8];
    long long unkA8;                    // A8
    char unkB0;                         // B0
    unsigned char _pad_B1[0x207];
    long long unk2B8;                   // 2B8
    char unk2C0;                        // 2C0
    unsigned char _pad_2C1[0x1FF];
    long long unk4C0;                   // 4C0
    char unk4C8;                        // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1413b6370_q) == 0x4D0, "Struct_1413b6370_q layout");
}

namespace {
// Struct_1413b6370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b6370_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned char unk18[0xC8];          // 18  src: SHAPE (embedded object: address only)
    void* unkE0;                        // E0
    int unkE8;                          // E8
    unsigned char _pad_EC[0x4];
    unsigned char unkF0[0x30];          // F0  src: SHAPE (embedded object: address only)
    unsigned char unk120[0x8];          // 120  src: SHAPE (embedded object: address only)
    long long unk128;                   // 128
    unsigned char _pad_130[0x18];
    long long unk148;                   // 148
    long long unk150;                   // 150
    long long unk158;                   // 158
    long long unk160;                   // 160
    long long unk168;                   // 168
    int unk170;                         // 170
    unsigned int unk174;                // 174
};
static_assert(sizeof(Struct_1413b6370_self) == 0x178, "Struct_1413b6370_self layout");
}

namespace {
// Struct_1413b6370_sub: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of AsyncOperation, field names from there)
struct Struct_1413b6370_sub {
    void* vtbl;  // 00
    unsigned char _pad_8[0x8];
    long long proxy;                    // 10
    char* state;                        // 18
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_1413b6370_sub) == 0x28, "Struct_1413b6370_sub layout");
}

extern "C" void* (*DAT_143356368)(size_t);  // retail allocator
extern "C" char vtbl_141ae8860[], vtbl_141ae88b0[], vtbl_141ae8830[], vtbl_141ae88c0[], vtbl_141ae8910[];
extern "C" char vtbl_141ae8920[], vtbl_141ae87c8[], vtbl_141b05848[], vtbl_141b05898[], vtbl_141b058a8[];
extern "C" char vtbl_141b058f0[], vtbl_141ad7ed8[];
extern "C" void bnet_TaskList_ctor(void* self);  // 141382570
extern "C" void bnet_AsyncOperation_ctor(void* sub);  // 1413744b0
extern "C" void bnet_CriticalSection_ctor(void* cs);  // 1412ed460
extern "C" void EHVectorConstructorIterator(void* arr, size_t elemSize, size_t count, void (*ctor)(void*), void (*dtor)(void*));  // 1415a7fc4
extern "C" void std_vector_ctor_09fe0(void*);  // 141309fe0
extern "C" void std_vector_dtor_0a340(void*);  // 14130a340
extern "C" void DestroyObject_b6db0(void*);  // 1413b6db0
extern "C" void bnet_DeleteObject_a8fe0(void*);  // 1412a8fe0
extern "C" void bnet_DeleteObject_b61e0(void*);  // 1413b61e0
extern "C" void* bnet_Account_RetrieveExternalAccountRequest_ctor(void* mem, void* req, void* a3, void* cb);  // 141436220
extern "C" long long* bnet_MakeHttpTask(void* out, void* in, void*);  // 1413e55a0
extern "C" void bnet_TaskList_AddTask(void* self, void* pair);  // 141382d60

namespace {
struct FnOwner {
    void* p;
    void (*d)(void*);
    ~FnOwner() {
        if (d)
            d(p);
        p = 0;
    }
};
struct Holder {
    void* p;
    void (*d)(void*);
    long long a, b;
    ~Holder() {
        if (d)
            d(p);
        p = 0;
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_1413b6370(Struct_1413b6370_self* self, void* req /* src: GUESS (medium) */, void* a3, long long* initialValue /* src: GUESS (low) */, long long* callback /* src: GUESS (low) */) {
    bnet_TaskList_ctor(self);
    char* unk18 = (char*)&self->unk18;
    self->unk00 = vtbl_141ae8860;
    *(void**)unk18 = vtbl_141ae88b0;
    self->unkE0 = vtbl_141ae8830;
    self->unkE8 = 0;
    EHVectorConstructorIterator(&self->unkF0, 0x18, 2, std_vector_ctor_09fe0, std_vector_dtor_0a340);
    self->unk00 = vtbl_141ae88c0;
    *(void**)unk18 = vtbl_141ae8910;
    Struct_1413b6370_sub* sub = (Struct_1413b6370_sub*)&self->unk120;
    bnet_AsyncOperation_ctor(sub);
    sub->vtbl = vtbl_141ae8920;
    sub->proxy = 0;
    Struct_1413b6370_cs* cs = (Struct_1413b6370_cs*)g_bnet_ModDetails_dtor_pItem(0x38);
    cs->unk08 = 1;
    cs->unk00 = vtbl_141ae87c8;
    bnet_CriticalSection_ctor(&cs->unk10);
    sub->state = (char*)cs;
    sub->unk20 = 0;
    self->unk00 = vtbl_141b05848;
    *(void**)unk18 = vtbl_141b05898;
    sub->vtbl = vtbl_141b058a8;
    self->unk148 = callback[0];
    self->unk150 = callback[1];
    callback[0] = 0;
    callback[1] = 0;
    self->unk158 = 0;
    self->unk160 = 0;
    self->unk168 = *initialValue;
    self->unk170 = 0;
    ((Struct_1413b6370_unk148*)self->unk148)->unk78 = self->unk128;
    self->unk174 = 0x3f800000u;

    Struct_1413b6370_q* q = (Struct_1413b6370_q*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    q->unk20 = (char*)self;
    q->unk18 = vtbl_141b058f0;
    q->unk08 = (char*)&q->unk18;
    q->unk10 = (void*)DestroyObject_b6db0;
    q->unk78 = -1;
    q->unk80 = 0;
    q->unk88 = 0;
    q->unk90 = 0;
    q->unk98 = -1;
    q->unkA8 = 0;
    q->unkB0 = 0;
    q->unk2B8 = 0;
    q->unk2C0 = 0;
    q->unk4C0 = 0;
    q->unk4C8 = 0;
    q->unk00 = vtbl_141ad7ed8;
    FnOwner callbackHolder = {(char*)q, bnet_DeleteObject_a8fe0};
    void* r = g_bnet_ModDetails_dtor_pItem(0x23040);
    FnOwner requestOwner = {bnet_Account_RetrieveExternalAccountRequest_ctor(r, req, a3, &callbackHolder), bnet_DeleteObject_b61e0};
    Holder holder;
    holder.a = 0;
    holder.b = 0;
    long long* httpTask = bnet_MakeHttpTask(&holder, &requestOwner, 0);
    long long taskPair[2];
    taskPair[0] = httpTask[0];
    taskPair[1] = httpTask[1];
    httpTask[0] = 0;
    httpTask[1] = 0;
    bnet_TaskList_AddTask(unk18, taskPair);
    return self;
}
