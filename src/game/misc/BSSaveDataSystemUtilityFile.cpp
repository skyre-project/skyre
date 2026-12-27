// BSSaveDataSystemUtilityFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSaveDataSystemUtilityFile.h
#include "types/BSSaveDataSystemUtilityFile.h"
#include "types/NiFile.h"
#include <stdint.h>
struct NiFile;
extern "C" NiFile* BSSaveDataSystemUtilityFile_dtor_9d290(void*);  // 14159d290
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct BSFile;
namespace {
// Struct_14159d290_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159d290_self {
    unsigned char _pad_0[0x280];
    void* unk280;  // 280
    unsigned char _pad_288[0x88];
    void* unk310;  // 310
    unsigned char _pad_318[0x408];
    void* unk720;  // 720
    unsigned char _pad_728[0x108];
    void* unk830;  // 830
    unsigned char _pad_838[0x120];
    void* unk958;  // 958
    unsigned char _pad_960[0x120];
    void* unkA80;  // A80
    unsigned char _pad_A88[0x128];
    void* unkBB0;  // BB0
};
static_assert(sizeof(Struct_14159d290_self) == 0xBB8, "Struct_14159d290_self layout");
}
extern "C" char vtbl_141b520e8[];
extern "C" NiFile* BSFile_Close_beb50(BSFile* self);

// sub_14159d3a0  name: BSSaveDataSystemUtilityFile::~BSSaveDataSystemUtilityFile  // src: GUESS (confidence: high) (calls a base cleanup then conditionally frees self with size 0xbd0, the scalar deleting-destructor p)
// Calls sub_14159d290(self); if (flag & 1) sub_1415a743c(self, 0xbd0); returns self.
BSSaveDataSystemUtilityFile* BSSaveDataSystemUtilityFile::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(14159d3a0);
    BSSaveDataSystemUtilityFile_dtor_9d290(this);
    // bit 0 of flag requests the second cleanup step (size 0xbd0)
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0xbd0u);
    return this;
}

// sub_14159d290  name: BSSaveDataSystemUtilityFile::~BSSaveDataSystemUtilityFile  // src: GUESS (confidence: high) (resets vtable, nulls member pointers, tail-calls BSFile::~BSFile)
// sub_14159d290: BSSaveDataSystemUtilityFile destructor
NiFile* BSSaveDataSystemUtilityFile::Destruct_14159d290() {
    SKD_FN(14159d290);
    Struct_14159d290_self* self = (Struct_14159d290_self*)this;
    *(void**)self = vtbl_141b520e8;
    if (self->unkBB0)
        self->unkBB0 = nullptr;
    if (self->unkA80)
        self->unkA80 = nullptr;
    if (self->unk958)
        self->unk958 = nullptr;
    if (self->unk830)
        self->unk830 = nullptr;
    if (self->unk720)
        self->unk720 = nullptr;
    if (self->unk310)
        self->unk310 = nullptr;
    if (self->unk280)
        self->unk280 = nullptr;
    return BSFile_Close_beb50((BSFile*)self);
}
