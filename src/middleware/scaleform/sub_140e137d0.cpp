// name: GThread::GThread  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.873, 1 matched callees agree; declared GThread::GThread(GThread::CreateParams const &))
// sub_140e137d0: construct object at a1 from parameter block a2 (base ctor, vtables, field copy, optional virtual init).
#include "types/GThread.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140e137d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e137d0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e137d0_unk00) == 0x30, "Struct_140e137d0_unk00 layout");
}

namespace {
// Struct_140e137d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e137d0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    void* unk38;                        // 38
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    void* unk48;                        // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140e137d0_self) == 0x58, "Struct_140e137d0_self layout");
}

namespace {
// Struct_140e137d0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e137d0_src {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e137d0_src) == 0x28, "Struct_140e137d0_src layout");
}
extern "C" void** GWaitable_ctor(void** self, char flag);  // 140d74900
extern "C" char DAT_141a3dc80[];
extern "C" char DAT_141a3dcb8[];
extern "C" void* sub_140e137d0(GThread* thread, Struct_140e137d0_src* source /* src: GUESS (medium) */) {
    Struct_140e137d0_self* self = (Struct_140e137d0_self*)thread;
    Struct_140e137d0_src* src = source;
    GWaitable_ctor((void**)thread, 1);
    self->unk00 = GThread_vftable;
    self->unk18 = GThread_vftable_GAcquireInterface;
    self->unk30 = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    self->unk34 = 0;
    self->unk38 = src->unk10;
    self->unk40 = src->unk18;
    self->unk44 = src->unk20;
    self->unk20 = src->unk00;
    self->unk28 = src->unk08;
    if (src->unk1C)
        (*(void (**)(void*))((Struct_140e137d0_unk00*)self->unk00)->unk28)(thread);
    return thread;
}
