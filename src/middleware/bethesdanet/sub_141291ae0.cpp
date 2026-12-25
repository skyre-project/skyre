// name: BSPlatform::BSPersistentId::Clear  // src: GUESS (confidence: low) (lock this+0x40, reset string buffer at +0x28 (size +0x32, len-word +0x30, flag +0x38), unlock)
// sub_141291ae0: lock this+0x40, reset string buffer at +0x28 (size +0x32, len-word +0x30, flag +0x38), unlock.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141291ae0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141291ae0_self {
    unsigned char _pad_0[0x28];
    char* unk28;                        // 28
    unsigned short unk30;               // 30
    unsigned short unk32;               // 32
    unsigned char _pad_34[0x4];
    unsigned char unk38;  // 38
    unsigned char _pad_39[0x7];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141291ae0_self) == 0x48, "Struct_141291ae0_self layout");
}

extern "C" char DAT_141b58020[];
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240

extern "C" void sub_141291ae0(Struct_141291ae0_self* self) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&self->unk40;
    EnterCriticalSection(cs);
    self->unk38 = 0;
    unsigned short unk32;
    char* unk28;
    if (self->unk32) {
        unk32 = self->unk32;
        unk28 = self->unk28;
    } else {
        unk32 = 0x28;
        *(void**)&self->unk28 = self;
        self->unk32 = 0x28;
        unk28 = (char*)self;
    }
    if (unk28) {
        if (unk32 >= 1) {
            if (unk28 != str_Empty_19) {
                crt_memcpy_s_0c240(unk28, unk32, str_Empty_19, 0);
                unk28 = self->unk28;
            }
            *unk28 = 0;
        }
        self->unk30 = 0;
    }
    if (cs)
        LeaveCriticalSection(cs);
}
