// BGSEntryPointFunctionDataText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEntryPointFunctionDataText.h
#include "types/BGSEntryPointFunctionDataText.h"
#include "types/BGSEntryPointFunctionData.h"
#include "types/TESFile.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESFile;
extern "C" long long BGSLocalizedString_LoadChunk(void* out, TESFile* file);  // 14020d450
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope() {
        slot = (unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = 0x65;
    }
    ~TagScope() { *slot = old; }
};
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141854ae8[];

// sub_14038e7b0  name: BGSEntryPointFunctionDataText::LoadImpl  // src: COMMONLIB (vtable slot 0x2: bool LoadImpl(TESFile* a_mod) override)
// sub_14038e7b0: sets TLS tag word +0x768 to 0x65 around sub_14020d450(self+8, (TESFile*)mod), restores it, returns 1.
bool BGSEntryPointFunctionDataText::LoadImpl(TESFile* mod /* src: GUESS (medium) */) {
    SKD_FN(14038e7b0);
    BGSEntryPointFunctionDataText* self /* src: GUESS (medium) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BGSEntryPointFunctionDataText)
    TagScope g;
    BGSLocalizedString_LoadChunk(&self->text.data, mod);
    return 1;
}

// sub_14038ed10  name: BGSEntryPointFunctionDataText::~BGSEntryPointFunctionDataText  // src: COMMONLIB (vtable slot 0x0: ~BGSEntryPointFunctionDataText() override)
// sub_14038ed10: BGSEntryPointFunctionData scalar deleting dtor (base dtor at +8, vptr store, optional free of 0x10 bytes)
BGSEntryPointFunctionData* BGSEntryPointFunctionDataText::DeletingDtor(unsigned char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14038ed10);
    BGSEntryPointFunctionDataText* self /* src: GUESS (medium) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BGSEntryPointFunctionDataText)
    // base-class dtor runs on the subobject at +8
    BSFixedString_Release(&self->text);
    // store the derived vtable pointer (offset 0 of the object)
    (*(void**)self) = BGSEntryPointFunctionData_vftable;
    // bit 0 requests freeing the 0x10-byte object
    if (deleteFlags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;  // src: GUESS (low)
}
