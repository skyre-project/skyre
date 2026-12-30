// name: bnet::Callback::CopyToHeap_1412ae520  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and constructs bnet CallbackImpl (0x4D0 bytes), fetches a result via factory vcall, installs callback fn.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ae520_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ae520_v4 {
    unsigned char _pad_0[0x18];
    unsigned char callableBuffer[0x98];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkB0[0x210];         // B0  src: SHAPE (embedded object: address only)
    unsigned char unk2C0[0x208];        // 2C0  src: SHAPE (embedded object: address only)
    unsigned char unk4C8[0x8];          // 4C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412ae520_v4) == 0x4D0, "Struct_1412ae520_v4 layout");
}

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141ad80f8[];
extern "C" char DAT_141ad8118[];
extern "C" void* bnet_DeleteObject_a8ea0(void* p);  // 1412a8ea0

namespace {
typedef void (*SlotFn)(unsigned long long);
struct Slot {
    unsigned long long val;
    SlotFn fn;
};
}

extern "C" __int64* sub_1412ae520(__int64* source /* src: GUESS (medium) */, __int64* out /* src: GUESS (medium) */) {
    Slot s1;
    Slot s2;
    unsigned char cleanupFlags;
    unsigned long long value;
    Slot* slot;

    Struct_1412ae520_v4* newCallback = (Struct_1412ae520_v4*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    ((unsigned long long*)newCallback)[0] = (unsigned long long)bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_Document_5_1_1_bnet_impl_StdAllocat;
    __int64 callable = source[1];
    if (callable) {
        slot = (Slot*)(*(void* (**)(void*, void*, void*, unsigned, int, unsigned long long))(*(char**)callable + 0x10))(
            (void*)callable, &s2, &newCallback->callableBuffer, 0x60, 0, 0xFFFFFFFFFFFFFFFEull);
        cleanupFlags = 4;
        value = slot->val;
    } else {
        s1.fn = nullptr;
        slot = &s1;
        cleanupFlags = 8;
        value = 0;
    }
    ((unsigned long long*)newCallback)[1] = value;
    ((unsigned long long*)newCallback)[2] = (unsigned long long)slot->fn;
    slot->val = 0;
    slot->fn = nullptr;
    if ((cleanupFlags & 8) != 0) {
        cleanupFlags &= ~8u;
        if (s1.fn)
            s1.fn(s1.val);
    }
    if ((cleanupFlags & 4) != 0 && s2.fn)
        s2.fn(s2.val);

    ((unsigned long long*)newCallback)[0xF] = 0xFFFFFFFFFFFFFFFFull;
    ((unsigned long long*)newCallback)[0x10] = 0;
    ((unsigned long long*)newCallback)[0x11] = 0;
    ((unsigned long long*)newCallback)[0x12] = 0;
    ((unsigned long long*)newCallback)[0x13] = 0xFFFFFFFFFFFFFFFFull;
    ((unsigned long long*)newCallback)[0x15] = 0;
    *(unsigned char*)&newCallback->unkB0 = 0;
    ((unsigned long long*)newCallback)[0x57] = 0;
    *(unsigned char*)&newCallback->unk2C0 = 0;
    ((unsigned long long*)newCallback)[0x98] = 0;
    *(unsigned char*)&newCallback->unk4C8 = 0;
    ((unsigned long long*)newCallback)[0xF] = source[0xF];
    ((unsigned long long*)newCallback)[0x98] = source[0x98];
    ((unsigned long long*)newCallback)[0] = (unsigned long long)bnet_Callback_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_Document_5_1_1_bnet_impl_StdAllocator_bnet_Legal;

    out[0] = (__int64)newCallback;
    out[1] = (__int64)bnet_DeleteObject_a8ea0;
    return out;
}
