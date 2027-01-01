// CustomActorPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CustomActorPackageData.h
#include <new>
#include "types/Struct_1407b8ac0.h"
#include "types/BGSPackageDataList.h"
#include "types/IProcedureTreeExecState.h"
#include "types/Struct_14044c4d0.h"
#include "types/BSTDerivedCreator.h"
#include "types/IProcedureTreeItem.h"
#include "types/TESCustomPackageData.h"
#include "types/TESPackage.h"
#include "types/CustomActorPackageData.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"

// Opaque_1407b8890_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b8890_key;

// Opaque_1407b8890_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b8890_mgr;

// Opaque_1407b8c30_registry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b8c30_registry;

// Opaque_1407b8cb0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b8cb0_key;

// Opaque_1407b8cb0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b8cb0_manager;

namespace {
// Struct_1407b8920_nameRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b8920_nameRef {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b8920_nameRef) == 0x8, "Struct_1407b8920_nameRef layout");
}

namespace {
// Struct_1407b89e0_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b89e0_mgr {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x1800];
    unsigned long long table;  // 1820  src: GUESS (low)
};
static_assert(sizeof(Struct_1407b89e0_mgr) == 0x1828, "Struct_1407b89e0_mgr layout");
}
extern "C" char vtbl_141935cc8[];
#include "skd_ints.h"
#include "win_macro_names.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;
extern "C" void BGSPackageDataList_ctor(void*) throw(...);  // 14044b560
extern "C" void BGSPackageDataList_Copy(BGSPackageDataList* self, long long* src) throw(...);  // 14044ba30
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" void ActorPackageData_dtor(void** a);  // 1406e0fe0
extern "C" void BGSPackageDataList_dtor(void* p);  // 14044b580
extern "C" char DAT_141935cc8[];
extern "C" bool TESForm_IsCreated(char* self);  // 1401e6010
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer* self, const char* text, unsigned flags);  // 140639b90
extern "C" void BGSPackageDataList_SaveGame(char* a, BGSSaveGameBuffer* b, char* c);  // 14044c4d0
extern "C" void BGSPackageDataList_SaveGameAllData(char* a, BGSSaveGameBuffer* b);  // 14044c610
extern "C" char DAT_141b58020[];
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BGSPackageDataList_LoadGame(char* p, BGSLoadGameBuffer*);  // 14044c6e0
namespace {
struct Node {
    unsigned long long key;
    unsigned long long val;
    Node* next;
};
struct Guard {
    unsigned long long v;
    ~Guard() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" unsigned long long TESCustomPackageData_GetProcedureTree(long long node);  // 14049f280
extern "C" void SaveGameWarning(void* a, ...);  // 140614100
extern "C" char TESCustomPackageData_BuildKeepAnEyeOnProcedureTree(long long a);  // 14049f360
extern "C" void TESCustomPackageData_BuildWarnToLeaveProcedureTree(long long a);  // 14049f570
extern "C" char TESCustomPackageData_BuildWaitForDialogueProcedureTree(long long a);  // 14049f730
extern "C" void BGSProcedureTreeExecStateFactory_DestroySafe(long long a);  // 14045ab50
typedef unsigned long long u64;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1407b8810  name: CustomActorPackageData::CustomActorPackageData  // src: LE_MAP (??0CustomActorPackageData@@QAE@PAVTESPackage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407b8810 -- CustomActorPackageData constructor (this, src): set vtbl, construct the member at +8
// (sub_14044b560), clear +0x20 and, when src resolves to a package block (sub_140499c10(src)), copy-assign it
// into the member via sub_14044ba30(this+8, block+8).  Returns this.
// the data list member at +8: built and destroyed by its own functions
struct DataList_1407b8810 {
    unsigned char bytes[0x18];
    DataList_1407b8810() { BGSPackageDataList_ctor(this); }
    ~DataList_1407b8810() { BGSPackageDataList_dtor(this); }
};
struct DataBase_1407b8810 {
    void* vfptr;                                  // 00
    DataBase_1407b8810() : vfptr(vtbl_141935cc8) {}
    ~DataBase_1407b8810() { ActorPackageData_dtor((void**)this); }  // the base class destructor, reached on unwinding
};
struct Data_1407b8810 : DataBase_1407b8810 {
    DataList_1407b8810 packageData;               // 08
    IProcedureTreeExecState* procedureExecState;  // 20
    __declspec(noinline) Data_1407b8810(TESPackage* src) {
        SKD_FN(1407b8810);
        procedureExecState = 0;
        if (src) {
            TESCustomPackageData* block = src->GetCustomPackageData();  // src: GUESS (medium) package block resolved from src
            if (block)
                BGSPackageDataList_Copy((BGSPackageDataList*)&packageData, (long long*)&block->data);
        }
    }
};

// body: MUDCRAB (skyrim/ai/CustomActorPackageData_7b8810.cpp)
CustomActorPackageData* CustomActorPackageData::Construct(TESPackage* src) {
    return (CustomActorPackageData*)new (this) Data_1407b8810(src);
}

// sub_1407b8890  name: CustomActorPackageData::~CustomActorPackageData  // src: GUESS (confidence: medium) (vptr set, member dtor at +8, tail call)
// CustomActorPackageData destructor (vptr set, package release chain, member dtor at +8, tail-call to 0x1406e0fe0)
void CustomActorPackageData::Destruct() {
    SKD_FN(1407b8890);
    (*(void**)this) = CustomActorPackageData_vftable;
    IProcedureTreeExecState* packageRef = this->procedureExecState;  // src: GUESS (low) object released before the member dtor
    if (packageRef) {
        Opaque_1407b8890_key* key = (Opaque_1407b8890_key*)((unsigned long long (*)(void*))(*(const IProcedureTreeExecState_vtbl**)packageRef)->QType)(packageRef);  // src: GUESS (medium) key from vfunc +0x28
        Opaque_1407b8890_mgr* mgr = (Opaque_1407b8890_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low) manager singleton
        unsigned long long released = BSTScatterTable_Lookup_5d070((char*)mgr, (unsigned long long*)key);  // src: GUESS (low) release result
        if (released)
            (*(void (**)(void*, void*))(*(char**)released + 0x10))((void*)released, packageRef);
    }
    this->procedureExecState = nullptr;
    BGSPackageDataList_dtor(&this->packageData[0]);
    ActorPackageData_dtor((void**)this);
}

// sub_1407b8920  name: CustomActorPackageData::SaveGame  // src: LE_MAP (?SaveGame@CustomActorPackageData@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x5 of CustomActorPackageData)
// sub_1407b8920: dispatch on a2 via vtbl+8, branch on helper result, then forward to a1->[0x20] vtbl+0x28/+0x30 or default name.
void* CustomActorPackageData::SaveGame(BGSSaveGameBuffer* target /* src: GUESS (low) */) {
    SKD_FN(1407b8920);
    TESPackage* key = (TESPackage*)target->GetForm();  // src: GUESS (low)
    TESCustomPackageData* resolved = key->GetCustomPackageData();  // src: GUESS (low)
    bool helperResult = TESForm_IsCreated((char*)key);  // src: GUESS (low)
    Struct_14044c4d0* slot = (Struct_14044c4d0*)&this->packageData[0];  // src: GUESS (low)
    if (helperResult)
        BGSPackageDataList_SaveGameAllData((char*)slot, target);
    else
        BGSPackageDataList_SaveGame((char*)slot, target, (char*)&resolved->data);
    IProcedureTreeExecState* handler = this->procedureExecState;  // src: GUESS (medium)
    if (!handler)
        return ((void* (*)(char*, const char*, unsigned))BGSSaveGameBuffer_SaveString)((char*)target, str_Empty_19, 0);
    // retail 0x1407b898f: rdx = [rax] -- the vfunc returns a BSFixedString*, one deref gives the C string
    Struct_1407b8920_nameRef* nameRef = (Struct_1407b8920_nameRef*)((char* (*)(char*))(*(const IProcedureTreeExecState_vtbl**)handler)->QType)((char*)handler);  // src: GUESS (low)
    target->SaveString((char*)nameRef->name);
    return (*(void* (**)(char*, char*, char*))(*(char**)this->procedureExecState + 0x30))((char*)this->procedureExecState, (char*)target, (char*)this);
}

// sub_1407b89e0  name: CustomActorPackageData::LoadGame  // src: LE_MAP (?LoadGame@CustomActorPackageData@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x6 of CustomActorPackageData)
// sub_1407b89e0: keyed lookup in a hash table at this+0x1820, dispatch vcall+0x38 on the found handler
void CustomActorPackageData::LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (low) */) {
    SKD_FN(1407b89e0);
    BGSPackageDataList_LoadGame((char*)&this->packageData[0], loadBuffer);
    Guard g;  // src: GUESS (medium)
    g.v = 0;
    loadBuffer->LoadStringA_140637c30(&g.v);
    Struct_1407b89e0_mgr* mgr = (Struct_1407b89e0_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
    unsigned slot;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&slot, g.v);
    unsigned long long result = 0;  // src: GUESS (medium)
    unsigned long long tbl = mgr->table;  // src: GUESS (medium)
    Node* node;  // src: GUESS (medium)
    if (tbl) {
        unsigned idx = (mgr->capacity - 1) & slot;  // src: GUESS (medium)
        // retail 0x1407b8a48: lea rax,[rcx+rcx*2]; lea rcx,[rdx+rax*8] -> entry = tbl + idx*0x18 (one 24-byte Node).
        // Was `(Node*)tbl + idx * 3` (idx*72): any bucket past 0 read the wrong entry and walked garbage (crash
        // loading an NPC's custom package on the Riverwood route, 2026-11-07)
        node = (Node*)tbl + idx;
        if (node->next) {
            while (node->key != g.v) {
                node = node->next;
                if (node == (Node*)mgr->sentinel)
                    goto LABEL_8;
            }
            BSTDerivedCreator* handler = (BSTDerivedCreator*)node->val;  // src: GUESS (medium)
            if (handler)
                result = (unsigned long long)handler->CreateImpl();
        }
    }
LABEL_8:
    *(unsigned long long*)&this->procedureExecState = result;
    if (result)
        (*(void (**)(char*, char*, char*))(*(char**)result + 0x38))((char*)result, (char*)loadBuffer, (char*)this);
}

// sub_1407b8ac0  name: CustomActorPackageData::InitLoadGame  // src: LE_MAP (?InitLoadGame@CustomActorPackageData@@UAEXPAVActorPackageLoadFormBuffer@@@Z, matched by vtable slot 0x7 of CustomActorPackageData)
// sub_1407b8ac0: resets out-of-date exec state for a package; dispatches on package type and returns the result byte.
char CustomActorPackageData::InitLoadGame(Struct_1407b8ac0* apCustomLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407b8ac0);
    // args[1] is the package form; args[0] is passed to the package vcall below
    TESPackage* packageForm = (TESPackage*)(apCustomLoadGameBuffer->package);  // src: GUESS (medium)
    TESCustomPackageData* execState;  // src: GUESS (low)
    if (packageForm)
        execState = packageForm->GetCustomPackageData();
    else
        execState = 0;
    char result = packageForm->procedureType;  // src: GUESS (low)
    // dispatch on package type (form field at +0xd8)
    if (packageForm->procedureType == 0x30)
        result = TESCustomPackageData_BuildKeepAnEyeOnProcedureTree((long long)execState);
    else if (packageForm->procedureType == 0x31)
        TESCustomPackageData_BuildWarnToLeaveProcedureTree((long long)execState);
    else if (packageForm->procedureType == 0x21)
        result = TESCustomPackageData_BuildWaitForDialogueProcedureTree((long long)execState);
    IProcedureTreeExecState* execData = this->procedureExecState;  // src: GUESS (medium)
    if (execData) {
        // vcall slot +0x40 on the exec data object
        ((void (*)(void*, unsigned long long))(*(IProcedureTreeExecState_vtbl**)execData)->InitLoadGame)(execData, apCustomLoadGameBuffer->unk00);
        result = TESForm_IsCreated((char*)packageForm);
        if (!result) {
            if (execState) {
                if (TESCustomPackageData_GetProcedureTree((long long)execState)) {
                    IProcedureTreeItem* execBase = (IProcedureTreeItem*)TESCustomPackageData_GetProcedureTree((long long)execState);  // src: GUESS (low)
                    result = execBase->ValidateExecState((void**)(*(long long*)&this->procedureExecState));
                    if (!result) {
                        // out-of-date savegame exec state: log, drop it, and notify the package
                        int formId = packageForm->formID;  // src: GUESS (medium)
                        const char* formName = packageForm->GetFormEditorID();  // src: GUESS (medium)
                        SaveGameWarning("Resetting out-of-date exec state data from savegame for package '%s' (%08X).", formName, formId);
                        BGSProcedureTreeExecStateFactory_DestroySafe((long long)this->procedureExecState);
                        this->procedureExecState = nullptr;
                        result = ((char (*)(void*, void*))(*(const CustomActorPackageData_vtbl**)this)->ResetPackData)(this, packageForm);
                    }
                }
            }
        }
    }
    return result;
}

// sub_1407b8bd0  name: CustomActorPackageData::ResetPackData  // src: LE_MAP (?ResetPackData@CustomActorPackageData@@UAEXPAVTESPackage@@@Z, matched by vtable slot 0x8 of CustomActorPackageData)
// sub_1407b8bd0: if (a2) { v = sub_140499c10(a2); if (v) sub_14044ba30(a1+8, v+8); }
void CustomActorPackageData::ResetPackData(TESPackage* apPack /* name src: FO4_PDB */) {
    SKD_FN(1407b8bd0);
    if (apPack) {
        TESCustomPackageData* pkg = apPack->GetCustomPackageData();  // src: GUESS (medium) (lookup result, checked for null)
        if (pkg)
            BGSPackageDataList_Copy((BGSPackageDataList*)((long long)this + 8), (long long*)&pkg->data);
    }
}

// sub_1407b8c30  name: CustomActorPackageData::ClearProcedureExecState  // src: LE_MAP (?ClearProcedureExecState@CustomActorPackageData@@UAEXXZ, matched by vtable slot 0x4 of CustomActorPackageData)
// sub_1407b8c30: if [self+0x20] is set, look up a key via vfunc+0x28, dispatch through a registry lookup, then clear [self+0x20].
void CustomActorPackageData::ProcessPendingEntry() {
    SKD_FN(1407b8c30);
    IProcedureTreeExecState* pending = this->procedureExecState;  // src: GUESS (medium) object stored at +0x20
    if (pending) {
        u64 key = ((unsigned long long (*)(void*))(*(const IProcedureTreeExecState_vtbl**)pending)->QType)(pending);  // src: GUESS (medium) key from vfunc +0x28
        Opaque_1407b8c30_registry* registry = (Opaque_1407b8c30_registry*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) registry object
        u64 handler = BSTScatterTable_Lookup_5d070((char*)registry, (u64*)key);  // src: GUESS (low) looked-up handler
        if (handler)
            ((BSTDerivedCreator*)handler)->Destroy(pending);
        this->procedureExecState = nullptr;  // clear pending slot
    } else {
        this->procedureExecState = nullptr;
    }
}

// sub_1407b8cb0  name: CustomActorPackageData::`scalar deleting destructor'  // src: LE_MAP (??_GCustomActorPackageData@@UAEPAXI@Z, matched by vtable slot 0x0 of CustomActorPackageData)
// CustomActorPackageData deleting-style teardown: reset vptr, release held object, cleanup, optional free.
CustomActorPackageData* CustomActorPackageData::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1407b8cb0);
    CustomActorPackageData* self = this;
    *(void**)self = CustomActorPackageData_vftable;
    IProcedureTreeExecState* held = this->procedureExecState;  // src: GUESS (medium) held object at +0x20
    if (held) {
        Opaque_1407b8cb0_key* key = (Opaque_1407b8cb0_key*)((unsigned long long (*)(void*))(*(const IProcedureTreeExecState_vtbl**)held)->QType)(held);  // src: GUESS (medium)
        Opaque_1407b8cb0_manager* manager = (Opaque_1407b8cb0_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        BSTDerivedCreator* handle = (BSTDerivedCreator*)BSTScatterTable_Lookup_5d070((char*)manager, (unsigned long long*)key);  // src: GUESS (low)
        if (handle)
            handle->Destroy(held);
    }
    this->procedureExecState = 0;
    BGSPackageDataList_dtor(&self->packageData[0]);
    ActorPackageData_dtor((void**)self);
    if (freeFlag & 1)
        operator_delete_sized(self, 0x28);
    return self;
}

// sub_1407b8c10  name: CustomActorPackageData::GetProcedureExecState  // src: FO4_PDB (order: between 1407b8bd0 and 1407b8c30; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
IProcedureTreeExecState* CustomActorPackageData::GetProcedureExecState_1407b8c10() {
    SKD_FN(1407b8c10);
    return this->procedureExecState;
}

// sub_1407b8c20  name: CustomActorPackageData::SetProcedureExecState  // src: FO4_PDB (order: between 1407b8bd0 and 1407b8c30; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
void CustomActorPackageData::SetProcedureExecState_1407b8c20(unsigned long long b) {
    SKD_FN(1407b8c20);
    *(unsigned long long*)&this->procedureExecState = b;
}
