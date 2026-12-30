// GFxAmpCurrentState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxAmpCurrentState.h
#include "types/GFxAmpCurrentState.h"
namespace {
// Struct_140e581c0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e581c0_src {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    void* entries;                        // 40  src: GUESS (medium)
    unsigned long long entryCount;           // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
};
static_assert(sizeof(Struct_140e581c0_src) == 0x78, "Struct_140e581c0_src layout");
}
extern "C" void GString_assign_fd1f0(void* self, void* src);
extern "C" void GArray_GString_Resize(void* self, unsigned long long n);

// sub_140e581c0  name: GFxAmpCurrentState::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.674, 6 matched callees agree; declared GFxAmpCurrentState & GFxAmpCurrentState::operator=(GFxAmpCurrentState const &))
void* GFxAmpCurrentState::sub_140e581c0(void* src__p) {
    SKD_FN(140e581c0);
    Struct_140e581c0_src* self /* src: GUESS (high) */ = (Struct_140e581c0_src*)this;
    Struct_140e581c0_src* src /* src: GUESS (medium) */ = (Struct_140e581c0_src*)src__p;
    self->unk10 = src->unk10;
    GString_assign_fd1f0(&self->unk18, &src->unk18);
    GString_assign_fd1f0(&self->unk20, &src->unk20);
    GString_assign_fd1f0(&self->unk28, &src->unk28);
    GString_assign_fd1f0(&self->unk30, &src->unk30);
    GString_assign_fd1f0(&self->unk38, &src->unk38);
    // resize the pointer array at +0x40 to src's count (+0x48), then copy each element
    GArray_GString_Resize(&self->entries, src->entryCount);
    for (unsigned long long i = 0; i < self->entryCount; ++i) {  // src: GUESS (high)
        GString_assign_fd1f0(((unsigned long long*)self->entries + i),
                             ((unsigned long long*)src->entries + i));
    }
    self->unk58 = src->unk58;
    self->unk5C = src->unk5C;
    self->unk60 = src->unk60;
    self->unk64 = src->unk64;
    self->unk68 = src->unk68;
    self->unk70 = src->unk70;
    self->unk74 = src->unk74;
    return self;
}
