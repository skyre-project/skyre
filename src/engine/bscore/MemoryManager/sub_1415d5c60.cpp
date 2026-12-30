// name: ImageDecodeRequest::ImageDecodeRequest  // src: GUESS (confidence: low) (initializes a struct returning itself, copies a name string, sets two floats, acquires a ref-counted)
#include "types/Struct_1415d5c60.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415d5c60_params: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d5c60_params {
    unsigned char _pad_0[0x8];
    long long dataPtr;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d5c60_params) == 0x10, "Struct_1415d5c60_params layout");
}

namespace {
// Struct_1415d5c60_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415d5c60_out {
    long long unk00;                    // 00
    float unk08;                        // 08
    float unk0C;                        // 0C
    long long unk10;                    // 10
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0xF];
    long long unk30;                    // 30
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_1415d5c60_out) == 0x40, "Struct_1415d5c60_out layout");
}

extern "C" long long* std_string_assign_0d1b0(void*, const void*, unsigned long long);  // 14010d1b0
extern "C" char* DAT_14369ae18;

namespace {
typedef void* (*GetFn)(void*);
typedef unsigned char (*TryFn)(void*, long long, int);
typedef void (*Rel)(void*, int);
struct Hold {
    char* p;
    Hold(char* q) : p(q) {}
    ~Hold() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            (*(Rel*)*(void***)p)(p, 1);
    }
};
}

extern "C" long long* sub_1415d5c60(Struct_1415d5c60* out /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, Struct_1415d5c60_params* params /* src: GUESS (medium) */) {
    void* newRef = 0;  // src: GUESS (medium)
    out->unk00 = 0;
    out->unk10 = 0;
    out->unk18 = 0;
    out->unk30 = 0;
    out->unk38 = 0xf;  // initial capacity of the inline buffer
    out->unk20 = 0;
    (out->unk08) = ((unsigned*)params)[0];
    (out->unk0C) = ((unsigned*)params)[1];
    long long dataPtr = params->dataPtr;  // src: GUESS (low)
    long long dataBegin = dataPtr + 0x10;  // src: GUESS (low)
    if (!dataPtr)
        dataBegin = 0;
    u64 len = -1;  // src: GUESS (medium)
    {
        // Acquire a ref-counted object from the global's factory slot; released by Hold's destructor.
        Hold hold((char*)((GetFn)(*(void***)g_pGRenderer)[2])(g_pGRenderer));  // src: GUESS (low)
        char* acquired = hold.p;  // src: GUESS (medium)
        if (acquired && ((TryFn)(*(void***)acquired)[1])(acquired, dataBegin, 1)) {
            _InterlockedExchangeAdd((volatile long*)(acquired + 8), 1);
            newRef = acquired;
        }
    }
    long long oldRef = out->unk00;  // src: GUESS (medium)
    if (oldRef && _InterlockedExchangeAdd((volatile long*)(oldRef + 8), -1) == 1 && oldRef)
        ((PolymorphicObject*)((void*)oldRef))->DeletingDtor(1);
    out->unk00 = (long long)newRef;
    do
        ++len;
    while (name[len]);
    std_string_assign_0d1b0(&((*(char*)&out->unk20)), name, len);  // src: GUESS (low)
    return (long long*)out;  // src: GUESS (low)
}
