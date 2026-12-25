// name: bnet::Session::GetTextOf30_Locked_1413089d0  // src: GUESS (confidence: medium) (shared-lock guarded lookup of a string/record pointer at this+0x30 with fallback default)
// sub_1413089d0: shared-lock guarded lookup of a string/record pointer at this+0x30 with fallback default
#include "global_names.h"  // global names

namespace {
// Struct_1413089d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413089d0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    char* unk30;                        // 30
};
static_assert(sizeof(Struct_1413089d0_a1) == 0x38, "Struct_1413089d0_a1 layout");
}

namespace {
// Struct_1413089d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413089d0_p {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
    unsigned char _pad_50[0x8];
    char* unk58;  // 58
    unsigned char _pad_60[0x8];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413089d0_p) == 0x70, "Struct_1413089d0_p layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" char DAT_141b58020[];

extern "C" const char* sub_1413089d0(Struct_1413089d0_a1* self /* src: GUESS (medium) */) {
    char* unk18 = (char*)&self->unk18;
    try {
        if (unk18) ((void (*)(void*))bnet_SharedMutex_lock_shared)(unk18);
        Struct_1413089d0_p* p = (Struct_1413089d0_p*)self->unk30;
        const char* unk48;
        if (p) {
            unk48 = p->unk48;
            if ((const char*)p->unk58 == unk48) unk48 = (char*)&p->unk68;
        } else {
            unk48 = str_Empty_19;
        }
        if (unk18) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(unk18);
        return unk48;
    } catch (...) {
        throw;
    }
}
