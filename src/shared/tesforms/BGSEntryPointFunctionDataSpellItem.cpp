// BGSEntryPointFunctionDataSpellItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEntryPointFunctionDataSpellItem.h
#include "types/TESFile.h"
#include "types/BGSEntryPointFunctionDataSpellItem.h"
#include <intrin.h>
#include "types/TESForm.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/BGSEntryPointFunctionDataLeveledList.h"
struct TESFile;
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long vfdelta, void* from, void* to, int isReference);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba18[];
extern "C" char DAT_141854ae8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14038e540  name: BGSEntryPointFunctionDataSpellItem::InitItem  // src: COMMONLIB (vtable slot 0x3: void InitItem(TESForm* a_form) override)
// sub_14038e540: if this->u32[8] and a2 are non-null, resolve form via callees, dynamic_cast to SpellItem, store qword at this+8.
void BGSEntryPointFunctionDataSpellItem::InitItem(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(14038e540);
    // Low dword of the stored spell pointer is used as the form key.
    uint32_t itempInt /* name src: FO4_PDB */ = *(uint32_t*)&this->spell;  // name was: formKey (GUESS low)
    long long retval = itempInt;  // src: GUESS (low)
    if (itempInt) {
        if (form) {
            TESFile* formFile = TESForm_GetFile(form, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex((TESForm*)&itempInt, formFile);
            TESForm* resolvedForm = TESForm_GetFormByNumericID(itempInt);  // src: GUESS (low)
            retval = (long long)RTDynamicCast_a97da(resolvedForm, 0, TESForm_TypeDescriptor, SpellItem_TypeDescriptor, 0);  // src: GUESS (low)
            // Store the resolved SpellItem pointer back into the spell slot.
            this->spell = (SpellItem*)retval;
        }
    }
    return;  // src: GUESS (low)
}

// sub_14038ece0  name: BGSEntryPointFunctionDataSpellItem::~BGSEntryPointFunctionDataSpellItem  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSEntryPointFunctionData())
// BGSEntryPointFunctionData scalar deleting dtor: set vptr; if (flags & 1) free(this, 0x10); return this.
BGSEntryPointFunctionDataSpellItem* BGSEntryPointFunctionDataSpellItem::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14038ece0);
    // Reset the vptr to the base BGSEntryPointFunctionData vtable before the optional free.
    *(char**)this = BGSEntryPointFunctionData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14038e4d0  name: BGSEntryPointFunctionDataSpellItem::LoadImpl  // src: COMMONLIB (vtable slot 0x2: bool LoadImpl(TESFile* a_mod) override)
bool BGSEntryPointFunctionDataSpellItem::LoadImpl(TESFile* mod) {
    SKD_FN(14038e4d0);
    BGSEntryPointFunctionDataLeveledList* self_14038e4d0 = (BGSEntryPointFunctionDataLeveledList*)this;
    BGSEntryPointFunctionDataSpellItem* self = (BGSEntryPointFunctionDataSpellItem*)self_14038e4d0;
    if (mod->actualChunkSize != 4)
        return 0;
    unsigned v = 0;
    mod->ReadData(&v, 4u);
    if (mod->isBigEndian)
        v = _byteswap_ulong(v);
    *(unsigned long long*)&self->spell = v;
    return 1;
}
