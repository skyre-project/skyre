// BGSEntryPointFunctionDataActivateChoice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEntryPointFunctionDataActivateChoice.h
#include "types/BGSEntryPointFunctionDataActivateChoice.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/TESForm.h"
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;

extern "C" long long BGSLocalizedString_LoadChunk(void* out, TESFile* file);  // 14020d450
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* p, long c, void* from, void* to, int flags);  // 1415a97da
extern "C" unsigned int DAT_14369a278;
extern "C" long DAT_14332dedc;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba18[];
extern "C" char DAT_141854ce0[];
extern "C" char DAT_141854ae8[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_14038e810  name: BGSEntryPointFunctionDataActivateChoice::LoadImpl  // src: COMMONLIB (vtable slot 0x2: bool LoadImpl(TESFile* a_mod) override)
// sub_14038e810: switch on 4-char tag from sub_1401cdc10; reads fields with optional byte-swap into the object's slots.
bool BGSEntryPointFunctionDataActivateChoice::LoadImpl(TESFile* mod /* src: COMMONLIB (vtable slot 0x2 parameter a_mod) */) {
    SKD_FN(14038e810);
    unsigned chunkTag = mod->GetCurrentSubRecordType();  // src: GUESS (medium) (4-char record tag switched on below)
    bool sizeOk;  // src: GUESS (medium) (chunk size check result, also the return value in some paths)
    switch (chunkTag) {
    case 0x32465045u:
        BGSLocalizedString_LoadChunk(&this->label, mod);
        return 1;
    case 0x33465045u:
        if (mod->currentform.formVersion < 0x23u) {
            // Older format: flags are a single 16-bit value, id is reset to none.
            mod->ReadData(&this->flags, 2u);
            if (*(unsigned char*)&mod->isBigEndian != 0)
                this->flags = _rotr16(this->flags, 8);
            this->id = 0xFFFF;
            return 1;
        }
        sizeOk = mod->actualChunkSize == 4;
        if (!sizeOk)
            return sizeOk;  // src: GUESS (low)
        {
            unsigned short words[2];  // src: GUESS (medium) (flags and id read as a pair)
            mod->ReadData(words, 4u);
            if (*(unsigned char*)&mod->isBigEndian != 0) {
                words[0] = _rotr16(words[0], 8);
                words[1] = _rotr16(words[1], 8);
            }
            this->flags = words[0];
            this->id = words[1];
        }
        return sizeOk;  // src: GUESS (low)
    case 0x44465045u:
        sizeOk = mod->actualChunkSize == 4;
        if (sizeOk) {
            unsigned dwordVal = 0;  // src: GUESS (medium) (32-bit value stored into the applied spell slot)
            mod->ReadData(&dwordVal, 4u);
            if (*(unsigned char*)&mod->isBigEndian != 0)
                dwordVal = _byteswap_ulong(dwordVal);
            *(unsigned long long*)&this->appliedSpell = dwordVal;
        }
        return sizeOk;  // src: GUESS (low)
    default:
        return 1;
    }
}

// sub_14038e980  name: BGSEntryPointFunctionDataActivateChoice::InitItem  // src: COMMONLIB (vtable slot 0x3: void InitItem(TESForm* a_form) override)
// sub_14038e980: TLS-scoped counter save/restore; resolve a1->+0x18 form via sub_1401e5ae0/6d00/5860 and dynamic-cast to SpellItem when a2 given.
void BGSEntryPointFunctionDataActivateChoice::InitItem(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(14038e980);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(unsigned long long)tlsIndex];  // src: GUESS (medium)
    unsigned savedCounter = tlsData->currentWarningContext;  // src: GUESS (medium)
    _InterlockedIncrement(&g_TESDataHandler_CompileFiles_int);
    long counter = g_TESDataHandler_CompileFiles_int;  // src: GUESS (medium)
    tlsData->currentWarningContext = 0;
    counter = counter < 0 ? 0 : counter;
    g_TESDataHandler_CompileFiles_int = counter;
    _InterlockedDecrement(&g_TESDataHandler_CompileFiles_int);
    long counterAfter = g_TESDataHandler_CompileFiles_int;  // src: GUESS (medium)
    counterAfter = counterAfter < 0 ? 0 : counterAfter;
    tlsData->currentWarningContext = savedCounter;
    g_TESDataHandler_CompileFiles_int = counterAfter;

    // +0x18 is the appliedSpell slot; it is read here as a 32-bit form handle
    unsigned itempInt /* name src: FO4_PDB */ = *(unsigned*)&this->appliedSpell;  // name was: formHandle (GUESS low)
    long long result = itempInt;
    if (itempInt) {
        if (form) {
            TESFile* ctx = TESForm_GetFile(form, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex((TESForm*)&itempInt, ctx);  // AddCompileIndex
            TESForm* castSrc = TESForm_GetFormByNumericID(itempInt);  // src: GUESS (low)
            result = (long long)RTDynamicCast_a97da(castSrc, 0, TESForm_TypeDescriptor, SpellItem_TypeDescriptor, 0);  // RTDynamicCast to SpellItem
            *(long long*)&this->appliedSpell = result;
        }
    }
    return;
}

// sub_14038ebe0  name: BGSEntryPointFunctionDataActivateChoice::~BGSEntryPointFunctionDataActivateChoice  // src: COMMONLIB (vtable slot 0x0: ~BGSEntryPointFunctionDataActivateChoice() override)
// sub_14038ebe0: scalar deleting destructor for BGSEntryPointFunctionDataActivateChoice (size 0x28)
BGSEntryPointFunctionDataActivateChoice* BGSEntryPointFunctionDataActivateChoice::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14038ebe0);
    // Vtable is reset to the base class before the label is destroyed, then the block is freed if requested.
    (*(void**)(this)) = BGSEntryPointFunctionDataActivateChoice_vftable;
    BSFixedString_Release(&this->label);
    (*(void**)(this)) = BGSEntryPointFunctionData_vftable;
    if (freeMemory & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x28);
    return this;
}

// sub_14038ea80  name: BGSEntryPointFunctionDataActivateChoice::GetID  // src: COMMONLIB (vtable slot 0x5)
unsigned short BGSEntryPointFunctionDataActivateChoice::GetID() {
    SKD_FN(14038ea80);
    return this->id;
}

// sub_14038ea90  name: BGSEntryPointFunctionDataActivateChoice::SetParentPerk  // src: COMMONLIB (vtable slot 0x6)
void BGSEntryPointFunctionDataActivateChoice::SetParentPerk_14038ea90(unsigned long long b) {
    SKD_FN(14038ea90);
    *(unsigned long long*)&this->perk = b;
}

// sub_14038eaa0  name: BGSEntryPointFunctionDataActivateChoice::GetParentPerk  // src: COMMONLIB (vtable slot 0x7)
BGSPerk* BGSEntryPointFunctionDataActivateChoice::GetParentPerk() {
    SKD_FN(14038eaa0);
    return this->perk;
}
