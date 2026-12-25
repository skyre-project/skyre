// name: SwapPairedRefsAndUpdateFlags  // src: GUESS (confidence: low) (swaps refcounted pointers at +0x60/+0x68 with interlocked inc/dec, flips +0xF4 flags, then calls vir)
// Swaps the two refcounted pointers at +0x60/+0x68, updates flags, and makes the conditional virtual calls.
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_14055b610_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055b610_unk00 {
    unsigned char _pad_0[0x1E8];
    unsigned char unk1E8[0x8];  // 1E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14055b610_unk00) == 0x1F0, "Struct_14055b610_unk00 layout");
}

namespace {
// Struct_14055b610_ref60: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055b610_ref60 {
    Struct_14055b610_unk00* unk00;  // 00
    unsigned char _pad_8[0x168];
    unsigned int unk170;  // 170
    unsigned char _pad_174[0x4];
};
static_assert(sizeof(Struct_14055b610_ref60) == 0x178, "Struct_14055b610_ref60 layout");
}

namespace {
// Struct_14055b610_base_unk60: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14055b610_base::unk60; class not known)
struct Struct_14055b610_base_unk60 {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_14055b610_base_unk60) == 0xF8, "Struct_14055b610_base_unk60 layout");
}

namespace {
// Struct_14055b610_base_unk68: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14055b610_base::unk68; class not known)
struct Struct_14055b610_base_unk68 {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_14055b610_base_unk68) == 0xF8, "Struct_14055b610_base_unk68 layout");
}

namespace {
// Struct_14055b610_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055b610_base {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    int unk40;  // 40
    unsigned char _pad_44[0x1C];
    Struct_14055b610_base_unk60* unk60;  // 60
    Struct_14055b610_base_unk68* unk68;  // 68
    unsigned int unk70;                  // 70
    float unk74;                         // 74
    float unk78;                         // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14055b610_base) == 0x80, "Struct_14055b610_base layout");
}

extern "C" void sub_14055b610(Struct_14055b610_base* base /* src: GUESS (medium) */) {
    NiRefObject* refAt68 = (NiRefObject*)base->unk68;  // src: GUESS (medium)
    NiRefObject* cur68 = refAt68;  // src: GUESS (medium)
    if (refAt68) {
        _InterlockedIncrement((volatile long*)&refAt68->_refCount);
        cur68 = (NiRefObject*)base->unk68;
    }
    volatile long* refAt60 = (volatile long*)base->unk60;  // src: GUESS (medium)
    if ((volatile long*)cur68 != refAt60) {
        if (refAt60) _InterlockedIncrement(refAt60 + 2);
        *(volatile long**)&base->unk68 = refAt60;
        // Release the old +0x68 reference; destroy it when the count drops to zero.
        if (cur68 && _InterlockedExchangeAdd((volatile long*)&cur68->_refCount, -1) == 1)
            cur68->DeleteThis();
    }
    NiRefObject* prev60 = (NiRefObject*)base->unk60;  // src: GUESS (medium)
    if (prev60 != refAt68) {
        if (refAt68) _InterlockedIncrement((volatile long*)&refAt68->_refCount);
        *(volatile long**)&base->unk60 = (volatile long*)refAt68;
        // Release the old +0x60 reference; destroy it when the count drops to zero.
        if (prev60 && _InterlockedExchangeAdd((volatile long*)&prev60->_refCount, -1) == 1)
            prev60->DeleteThis();
    }
    // Drop the extra reference taken on refAt68 at the top.
    if (refAt68 && _InterlockedExchangeAdd((volatile long*)&refAt68->_refCount, -1) == 1)
        refAt68->DeleteThis();
    base->unk60->unkF4 &= 0xfffffffeu;
    base->unk68->unkF4 |= 1u;
    Struct_14055b610_ref60* ref60 = (Struct_14055b610_ref60*)base->unk60;  // src: GUESS (medium)
    if (ref60->unk170)
        (*(void (**)(void*, unsigned))(ref60->unk00)->unk1E8)(ref60, base->unk70);
    int mode = base->unk40;  // src: GUESS (low)
    if (mode) {
        float scale = base->unk78 * base->unk74;  // src: GUESS (low)
        int result = (*(int (**)(void*, int, void*, int, float))(*(char**)base->unk60 + 0x1E0))(base->unk60, mode, base->unk30, 8, scale);
        base->unk70 = result;  // src: GUESS (low)
    }
}
