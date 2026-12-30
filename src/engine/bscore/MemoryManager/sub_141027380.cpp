// name: CreateInstanceFromFactory  // src: GUESS (confidence: low) (GUID-gated branch, factory vtable +0x50 creates inner object, then access-mode flags open it; purpos)
// Dispatch through COM-like vtables with GUID-gated branch; returns HRESULT-style int.
#include "types/Struct_141020dc0.h"
#include "types/Struct_141026e70.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141027380_guid: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141027380_guid {
    void* guidLow;                        // 00  src: GUESS (medium)
    void* guidHigh;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141027380_guid) == 0x10, "Struct_141027380_guid layout");
}

namespace {
// Struct_141027380_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141027380_info {
    unsigned char _pad_0[0x18];
    unsigned int rowPitch;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int slicePitch;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned long long pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141027380_info) == 0x30, "Struct_141027380_info layout");
}

extern "C" unsigned int DirectX_ScratchImage_Initialize2D(void* a, int b, void* c, void* d, void* e, unsigned long long f);  // 141020e20
extern "C" void* DirectX_ScratchImage_GetImage(const void* a, unsigned long long b, unsigned long long c, unsigned long long d);  // 141021930
extern "C" void* DirectX_GetWIC();  // 141020aa0
extern "C" long long DAT_141a75c78;
extern "C" long long DAT_141a75c80;

namespace {
struct Rel {
    void** slot;
    __forceinline ~Rel() {
        if (*slot)
            (*(void (**)(void*))(*(char**)*slot + 0x10))(*slot);
    }
};
}

// Branch on the 16-byte GUID in guid[0..1]; the matching case takes a direct path.
extern "C" int sub_141027380(int flags /* src: GUESS (medium) */, Struct_141026e70* src /* src: GUESS (low) */, Struct_141027380_guid* guid /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */, Struct_141020dc0* ctx /* src: GUESS (low) */) {
    if (!target)
        return 0x80004003;
    unsigned int accessMode = 1;  // src: GUESS (medium)
    int hr /* src: GUESS (medium) */ = DirectX_ScratchImage_Initialize2D(ctx, src->unk2C, *(void**)src,  // src: GUESS (low)
                                                                         (void*)src->unk08, (void*)1, 1);
    if (hr < 0)
        return hr;  // src: GUESS (low)
    Struct_141027380_info* info = (Struct_141027380_info*)DirectX_ScratchImage_GetImage(ctx, 0, 0, 0);  // src: GUESS (medium)
    if (!info)
        return 0x80004003;
    void* factory = DirectX_GetWIC();  // src: GUESS (medium)
    if (!factory)
        return 0x80004002;
    if ((long long)guid->guidLow == str_Empty_17 && (long long)guid->guidHigh == kInt64_0_copy2) {
        hr = (*(int (**)(void*, unsigned int, unsigned int, unsigned int, unsigned long long))(*(char**)target + 0x38))(target, 0,
                                                                                                                        info->rowPitch,
                                                                                                                        info->slicePitch,
                                                                                                                        info->pixels);
        if (hr < 0)
            return hr;  // src: GUESS (low)
        return 0;
    }
    void* inner = 0;  // src: GUESS (medium)
    Rel guard /* src: GUESS (medium) */ = {&inner};
    int status /* src: GUESS (medium) */ = (*(int (**)(void*, void**))(*(char**)factory + 0x50))(factory, &inner);  // src: GUESS (low)
    if (status >= 0) {
        int flagBits = flags & 0xF0000;  // src: GUESS (medium)
        if (flagBits != 0x10000) {
            accessMode = 8;
            if (flagBits != 0x20000)
                accessMode = 0;
        }
        status = (*(int (**)(void*, void*, void**, unsigned int, unsigned long long, double, unsigned int))(*(char**)inner + 0x40))(inner, target, (void**)guid, accessMode, 0, 0.0, 0);
        if (status >= 0) {
            status = (*(int (**)(void*, unsigned int, unsigned int, unsigned int, unsigned long long))(*(char**)inner + 0x38))(inner, 0,
                                                                                                                               info->rowPitch,
                                                                                                                               info->slicePitch,
                                                                                                                               info->pixels);
            if (status >= 0)
                return 0;
        }
    }
    return status;  // src: GUESS (low)
}
