// BGSEntryPointFunctionDataLeveledList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEntryPointFunctionDataLeveledList.h
#include "types/TESFile.h"
#include "types/BGSEntryPointFunctionDataLeveledList.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "types/TESLevItem.h"
#include "global_names.h"  // global names
#include "types/BGSEntryPointFunctionDataSpellItem.h"
#include <windows.h>
struct TESFile;
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420e0118[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1421a3788;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141854ae8[];

// sub_14038e3c0  name: BGSEntryPointFunctionDataLeveledList::LoadImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of BGSEntryPointFunctionData; the name our header has for it from CommonLib; LE: Load)
// Reads a 4-byte big-endian-or-native field from file via sub_1401cdd10, stores it to self->unk08 as u64; returns 1 on success.
char BGSEntryPointFunctionDataLeveledList::LoadField(TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(14038e3c0);
    if (file->actualChunkSize != 4)
        return 0;
    unsigned int value = 0;  // src: GUESS (medium)
    file->ReadData(&value, 4u);
    if (file->isBigEndian)
        value = _byteswap_ulong(value);
    *(unsigned long long*)&this->leveledList = value;
    return 1;
}

// sub_14038e430  name: BGSEntryPointFunctionDataLeveledList::InitItem  // src: LE_MAP (?InitItem@BGSEntryPointFunctionDataLeveledList@@UAEXPAVTESForm@@@Z, matched by vtable slot 0x3 of BGSEntryPointFunctionDataLeveledList)
// sub_14038e430: resolve a cached TESLevItem-cast form pointer at self+8; on miss, invoke vtable slot 0x190 on ctx under a reentrancy guard.
TESLevItem* BGSEntryPointFunctionDataLeveledList::ResolveLeveledList(TESForm* ctx) {
    SKD_FN(14038e430);
    TESLevItem* resolved = this->leveledList;  // src: GUESS (medium) cached form pointer from this+8
    if (resolved) {
        unsigned itempint /* name src: FO4_PDB */ = (unsigned)(unsigned long long)resolved;  // name was: cachedFormID (GUESS medium) low 32 bits of cached pointer
        TESFile* ctxFile = TESForm_GetFile(ctx, -1);  // src: GUESS (low) file derived from ctx
        TESForm_AddCompileIndex((TESForm*)&itempint, ctxFile);
        TESForm* form = TESForm_GetFormByNumericID(itempint);  // src: GUESS (medium) form looked up by ID
        resolved = (TESLevItem*)RTDynamicCast_a97da(form, 0, (void*)TESForm_TypeDescriptor, (void*)TESLevItem_TypeDescriptor, 0);  // src: GUESS (low)
        this->leveledList = resolved;
        // cache miss: retry via ctx vtable slot 0x190 under a reentrancy guard
        if (!resolved && !g_BGSBipedModelList_ResolveListFormRef_flag) {
            g_BGSBipedModelList_ResolveListFormRef_flag = 1;
            resolved = (TESLevItem*)ctx->GetFormEditorID();
            g_BGSBipedModelList_ResolveListFormRef_flag = 0;
        }
    }
    return resolved;  // src: GUESS (low)
}

// sub_14038ec80  name: BGSEntryPointFunctionDataLeveledList::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BGSEntryPointFunctionData; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BGSEntryPointFunctionDataLeveledList* BGSEntryPointFunctionDataLeveledList::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14038ec80);
    *((void**)this) = BGSEntryPointFunctionData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
