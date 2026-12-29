// name: bnet::SessionLogin::OnStepDone  // src: GUESS (confidence: low) (conditional dispatch on a2 payload; stores float 0.3 at a1+0x148 and sets flag at a1+0x1c8 (xchg))
// sub_1413abbb0: conditional dispatch on a2 payload; stores float 0.3 at a1+0x148 and sets flag at a1+0x1c8 (xchg), or forwards to sub_1414250e0 via a1+0x198 object.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1413abbb0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413abbb0_unk08 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_1413abbb0_unk08) == 0x20, "Struct_1413abbb0_unk08 layout");
}

namespace {
// Struct_1413abbb0_a1_unk198: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1413abbb0_a1::unk198; class not known)
struct Struct_1413abbb0_a1_unk198 {
    unsigned char _pad_0[0x90];
    long long unk90;                    // 90
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413abbb0_a1_unk198) == 0xA0, "Struct_1413abbb0_a1_unk198 layout");
}

namespace {
// Struct_1413abbb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413abbb0_a1 {
    unsigned char _pad_0[0x148];
    unsigned int unk148;  // 148
    unsigned char _pad_14C[0x4C];
    Struct_1413abbb0_a1_unk198* unk198;  // 198
    unsigned char _pad_1A0[0x28];
    unsigned char unk1C8[0x8];  // 1C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413abbb0_a1) == 0x1D0, "Struct_1413abbb0_a1 layout");
}

namespace {
// Struct_1413abbb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413abbb0_a2 {
    unsigned char _pad_0[0x8];
    Struct_1413abbb0_unk08* unk08;  // 08
    unsigned char _pad_10[0x8];
    long long unk18;                    // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413abbb0_a2) == 0x28, "Struct_1413abbb0_a2 layout");
}

extern "C" void bnet_SetStepResult(void* a, int b, void* c, void* d);  // 1414250e0

extern "C" void sub_1413abbb0(Struct_1413abbb0_a1* self /* src: GUESS (medium) */, Struct_1413abbb0_a2* object /* src: GUESS (low) */) {
    if (object->unk18 != 0) {
        void* v = self->unk198;
        if (v && !(*(long long (**)(void*))(*(char**)v + 0x10))(v)) {
            self->unk198->unk90 = object->unk18;
            bnet_SetStepResult(&self->unk198->unk98, 1,
                          (void*)object->unk18, &object->unk20);
        }
    } else if (!object->unk08->unk18) {
        self->unk148 = 0x3f19999a;
        _InterlockedExchange8((char*)&self->unk1C8, 1);
    }
}
