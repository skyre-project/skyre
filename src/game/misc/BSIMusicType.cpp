// BSIMusicType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIMusicType.h
#include <stdint.h>
#include "types/BSIMusicType.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" char vtbl_141834490[];
namespace {
struct AllocBase {
    __forceinline ~AllocBase() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct MusicArray : AllocBase {
    void* data;
    uint64_t unk08;
    uint32_t size;
    uint32_t pad14;

    __forceinline ~MusicArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct BSIMusicType_1403285e0 {
    void* vftable;
    uint64_t unk08;
    uint64_t unk10;
    MusicArray arr18;
    MusicArray arr30;
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1403285e0  name: BSIMusicType::~BSIMusicType  // src: FO4_PDB (??1BSIMusicType@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 19.4, gap 17.2)
// BSIMusicType destructor
void BSIMusicType::Destruct() {
    SKD_FN(1403285e0);
    BSIMusicType_1403285e0* self = (BSIMusicType_1403285e0*)this;
    self->vftable = vtbl_141834490;
    self->arr30.MusicArray::~MusicArray();
    self->arr18.MusicArray::~MusicArray();
}

// sub_140328770  name: BSIMusicType::~BSIMusicType  // src: COMMONLIB (vtable slot 0x7: virtual ~BSIMusicType())
// sub_140328770: calls sub_1403285e0(this); if (flag & 1) sub_1415a743c(this, 0x50); returns this.
BSIMusicType* BSIMusicType::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(140328770);
    this->Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;  // src: GUESS (low)
}

// sub_1411b4580  name: BSIMusicType::DoPlay  // src: COMMONLIB (vtable slot 0x1)
void BSIMusicType::DoPlay_1411b4580() {
    SKD_FN(1411b4580);
    this->typeStatus = 1;
}

// sub_1411b4590  name: BSIMusicType::DoPause  // src: COMMONLIB (vtable slot 0x2)
void BSIMusicType::DoPause_1411b4590() {
    SKD_FN(1411b4590);
    this->typeStatus = 2;
}

// sub_1411b45a0  name: BSIMusicType::DoFinish  // src: COMMONLIB (vtable slot 0x3)
void BSIMusicType::DoFinish_1411b45a0() {
    SKD_FN(1411b45a0);
    this->typeStatus = 4;
}
