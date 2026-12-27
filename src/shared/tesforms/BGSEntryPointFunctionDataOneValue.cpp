// BGSEntryPointFunctionDataOneValue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEntryPointFunctionDataOneValue.h
#include "types/BGSEntryPointFunctionDataOneValue.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_141854ae8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14038e2e0  name: BGSEntryPointFunctionDataOneValue::LoadImpl  // src: COMMONLIB (vtable slot 0x2: bool LoadImpl(TESFile* a_mod) override)
bool BGSEntryPointFunctionDataOneValue::LoadImpl(TESFile* mod) {
    SKD_FN(14038e2e0);
    if (mod->actualChunkSize != 4)
        return 0;
    uint32_t* valueBits = (uint32_t*)&this->data;  // src: GUESS (medium)
    mod->ReadData(valueBits, 4);
    // big-endian files store the value byte-swapped
    if (mod->isBigEndian)
        *valueBits = _byteswap_ulong(*valueBits);
    return 1;
}

// sub_14038ecb0  name: BGSEntryPointFunctionDataOneValue::~BGSEntryPointFunctionDataOneValue  // src: COMMONLIB (vtable slot 0x0: ~BGSEntryPointFunctionDataOneValue() override)
// BGSEntryPointFunctionData scalar deleting destructor: set vtable, delete(0x10) if flags&1, return this.
BGSEntryPointFunctionDataOneValue* BGSEntryPointFunctionDataOneValue::DeletingDtor(unsigned int flags) {
    SKD_FN(14038ecb0);
    *(void**)this = BGSEntryPointFunctionData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
