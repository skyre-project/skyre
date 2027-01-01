// BGSProcedureTreeConditionalItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTreeConditionalItem.h
#include "types/IBSTCreator.h"
#include "types/BGSProcedureTreeConditionalItem.h"
#include "types/TESFile.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESFile;

// Opaque_14048a370_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048a370_manager;

// ctor: BGSProcedureTreeConditionalItem vtable, member at +8, then IProcedureTreeItem vtable; returns that vtable.
struct Node;
extern "C" char DAT_1418c6a90[];
extern "C" char DAT_1418c6960[];
extern "C" void TESCondition_dtor(void* list);  // 1404a6810
struct Node_140458ef0;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char TESCondition_LoadCompact(void* self, TESFile* other);  // 1404a6980
typedef unsigned long long u64;
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" unsigned long long BSTScatterTable_Lookup_5d070(void* self, void* keyPtr);  // 14045d070

// sub_140456f60  name: BGSProcedureTreeConditionalItem::~BGSProcedureTreeConditionalItem  // src: EXE (stores the vtables BGSProcedureTreeConditionalItem -> IProcedureTreeItem into its object in this order (RTTI))
// ctor: BGSProcedureTreeConditionalItem vtable, member at +8, then IProcedureTreeItem vtable; returns that vtable.
void* BGSProcedureTreeConditionalItem::Destruct() {
    SKD_FN(140456f60);
    // Vtable is set first, then the member at +8 is initialised, then the vtable is replaced.
    ((void**)this)[0] = BGSProcedureTreeConditionalItem_vftable;
    TESCondition_dtor((void**)this + 1);
    ((void**)this)[0] = IProcedureTreeItem_vftable;
    return IProcedureTreeItem_vftable;
}

// sub_140458ef0  name: BGSProcedureTreeConditionalItem::`scalar deleting destructor'  // src: FO4_PDB (order: between 140458e70 and 140458f40; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 110, here 76)
// sub_140458ef0: Destroys the object; the caller's flag says whether its memory is freed too.
BGSProcedureTreeConditionalItem* BGSProcedureTreeConditionalItem::DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 = free memory after destruction) */) {
    SKD_FN(140458ef0);
    *(void**)this = BGSProcedureTreeConditionalItem_vftable;
    TESCondition_dtor(&this->conditions);
    *(void**)this = IProcedureTreeItem_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x10);
    return this;
}

// sub_14048a340  name: BGSProcedureTreeConditionalItem::Load  // src: COMMONLIB (vtable slot 0x3: void Load(TESFile* a_mod) override)
// sub_14048a340: forwards a2 to sub_1404a6980 at this+8, then tail-returns sub_1401cdc60((TESFile*)a2).
void BGSProcedureTreeConditionalItem::Load(TESFile* mod /* src: COMMONLIB (vtable Load a_mod) */) {
    SKD_FN(14048a340);
    TESCondition_LoadCompact(&this->conditions, mod);
    return (void)(mod->NextChunk());
}

// sub_14048a370  name: BGSProcedureTreeConditionalItem::CreateExecState  // src: LE_MAP (?CreateExecState@BGSProcedureTreeConditionalItem@@UBEPAVIProcedureTreeExecState@@XZ, matched by vtable slot 0x7 of BGSProcedureTreeConditionalItem +9 more)
unsigned long long BGSProcedureTreeConditionalItem::CreateExecState() {
    SKD_FN(14048a370);
    u64* keyPtr = (u64*)((void* (*)(char*))(*(const BGSProcedureTreeConditionalItem_vtbl**)(this))->QType)((char*)this);  // src: GUESS (medium)
    Opaque_14048a370_manager* manager = (Opaque_14048a370_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
    u64 lookupResult = BSTScatterTable_Lookup_5d070(manager, keyPtr);  // src: GUESS (medium)
    // A nonzero lookup hit is dispatched through vtable slot 1 of the result.
    if (lookupResult)
        return (unsigned long long)((IBSTCreator*)lookupResult)->CreateImpl();
    return lookupResult;  // src: GUESS (low)
}

// sub_14048a3b0  name: BGSProcedureTreeConditionalItem::ValidateExecState  // src: LE_MAP (?ValidateExecState@BGSProcedureTreeConditionalItem@@UBE_NABVIProcedureTreeExecState@@@Z, matched by vtable slot 0x10 of BGSProcedureTreeConditionalItem +1 more)
// sub_14048a3b0: compares the qword pointed to by a1's vfunc[6] result with the qword from a2's vfunc[5] result.
char BGSProcedureTreeConditionalItem::ValidateExecState(void** arState /* name src: FO4_PDB */) {
    SKD_FN(14048a3b0);
    u64* rhsValue = (u64*)(*(void* (**)(void*))((*(char**)arState) + 0x28))(arState);  // src: GUESS (medium)
    u64* lhsValue = (u64*)((void* (*)(void*))(*(const BGSProcedureTreeConditionalItem_vtbl**)this)->QType)(this);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    return *lhsValue == *rhsValue;  // src: GUESS (low)
}
