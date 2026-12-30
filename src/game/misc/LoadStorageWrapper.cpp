// LoadStorageWrapper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadStorageWrapper.h
#include "types/BSMemStorage.h"
#include "types/LoadStorageWrapper.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14063a670_file: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063a670_file {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunction;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063a670_file) == 0x18, "Struct_14063a670_file layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_14063a5f0_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063a5f0_s {
    unsigned char _pad_0[0x58];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x114];
    unsigned int unk170;  // 170
};
static_assert(sizeof(Struct_14063a5f0_s) == 0x174, "Struct_14063a5f0_s layout");
}
extern "C" char vtbl_14190c4d0[];

// sub_14063a670  name: LoadStorageWrapper::Read  // src: COMMONLIB (vtable slot 0x4: BSStorageDefs::ErrorCode Read(std::size_t a_numBytes, std::byte* a_bytes) const override)
// sub_14063a670: forwards (a2,a3) through obj->+0x20's fn ptr at +0x10 with flag=1, accumulates result into +8, returns 0.
uint32_t LoadStorageWrapper::Read(unsigned auiNumBytes /* name src: FO4_PDB */, void* aucBytes /* name src: FO4_PDB */) {
    SKD_FN(14063a670);
    BSMemStorage* self = (BSMemStorage*)this;
    Struct_14063a670_file* file = (Struct_14063a670_file*)self->file;
    int flag = 1;  // src: GUESS (low) -- out-flag passed by pointer to the read callee
    // accumulate the callee's result into the file's counter at +8
    file->position += ((int (*)(void*, void*, unsigned, int*, int))file->readFunction)(file, aucBytes, auiNumBytes, &flag, 1);
    return 0;
}

// sub_14063a6c0  name: LoadStorageWrapper::~LoadStorageWrapper  // src: COMMONLIB (vtable slot 0x0: ~LoadStorageWrapper() override)
// sub_14063a6c0: deleting-dtor wrapper; base cleanup, optional sized free (0x30) when flags&1, returns this.
LoadStorageWrapper* LoadStorageWrapper::DeletingDtor(unsigned int flags) {
    SKD_FN(14063a6c0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_14063a5f0  name: LoadStorageWrapper::LoadStorageWrapper  // src: FO4_PDB (LoadStorageWrapper::LoadStorageWrapper, confidence: high; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 0.94; callees same 0, other 0)
// sub_14063a5f0: LoadStorageWrapper constructor
LoadStorageWrapper* LoadStorageWrapper::Construct_14063a5f0(void* s__p) {
    SKD_FN(14063a5f0);
    Struct_14063a5f0_s* s = (Struct_14063a5f0_s*)s__p;
    LoadStorageWrapper* p = this;

    p->_refCount = 0;
    p->swapBytes = 0;
    p->streamBuffer = 0;
    p->useStreamBuffer = 0;
    (*(void**)p) = vtbl_14190c4d0;
    p->file = s;

    uint32_t v = s->unk58;
    if (v == 0xFFFFFFFFu)
        v = s->unk170;
    *(uint32_t*)&p->unk28 = v;

    _ReadWriteBarrier();
    p->swapBytes = 0;
    return this;
}
