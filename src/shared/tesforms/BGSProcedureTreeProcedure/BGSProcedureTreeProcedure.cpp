// BGSProcedureTreeProcedure: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTreeProcedure.h
#include "types/IVisitProcedures.h"
#include "polymorphic_object.h"
#include "types/BGSSoundOutput.h"
#include "types/BGSProcedureTreeProcedure.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "types/TESPackage.h"
#include "types/BGSProcedureBase.h"
#include "types/IProcedureTreeItem.h"
#include "types/CustomUtils__HasForceGreetVisitor.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14048a690_ctx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14048a690_ctx {
    unsigned char _pad_0[0x28];
    char* visitor;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14048a500_slf_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048a500_slf_v9 {
    unsigned char _pad_0[0x8];
    char* buffer;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048a500_slf_v9) == 0x10, "Struct_14048a500_slf_v9 layout");
}

// Opaque_14048a490_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048a490_ctx;

// Opaque_14048a490_resolvedRaw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048a490_resolvedRaw;

namespace {
// Struct_14048a690_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048a690_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14048a690_obj) == 0x8, "Struct_14048a690_obj layout");
}
extern "C" char DAT_1418c6a90[];
extern "C" char DAT_1418d1310[];
extern "C" char* TESCondition_ctor(char* member /* src: GUESS (medium) */);  // 1404a67f0
namespace {
struct CtorGuard {
    char* p;
    ~CtorGuard() {}
};
}
struct Node;
extern "C" char DAT_1418c6960[];
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
struct BGSProcedureTyped;
extern "C" void TESCondition_Copy(void* a, void* b, void* c);  // 1404a6ab0
extern "C" BGSProcedureTyped* BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create(unsigned long long* key);  // 140472700
struct ScrapArray;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void TESCondition_LoadCompact(char* a, TESFile* b);  // 1404a6980
extern "C" void TESFile_GetChunkData(char* a, char* b);  // 1401cdf30
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* arr);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* TESCondition_InitItem(void* self, TESForm* apOwner);  // 1404a6940
extern "C" void operator_delete_sized();  // 1415a743c

// sub_14048a3f0  name: BGSProcedureTreeProcedure::BGSProcedureTreeProcedure  // src: FO4_PDB (BGSProcedureTreeProcedure::BGSProcedureTreeProcedure, vtref sim 0.77)
BGSProcedureTreeProcedure* BGSProcedureTreeProcedure::Construct() {
    SKD_FN(14048a3f0);
    CtorGuard g{((char*)this)};
    *(char**)this = BGSProcedureTreeConditionalItem_vftable;
    TESCondition_ctor((char*)&this->conditions[0]);
    *(char**)this = BGSProcedureTreeProcedure_vftable;
    this->procedure = nullptr;
    return this;
}

// sub_14048a440  name: BGSProcedureTreeConditionalItem::~BGSProcedureTreeConditionalItem  // src: GUESS (confidence: medium) (resets vtable chain, releases held child, tears down list member; destructor shape)
// BGSProcedureTreeConditionalItem-style dtor: vtable chain reset, child release, list teardown.
void** BGSProcedureTreeProcedure::Destruct_14048a440() {
    SKD_FN(14048a440);
    *((void**)this) = BGSProcedureTreeProcedure_vftable;
    BGSProcedureBase* child = this->procedure;  // src: GUESS (medium) held member released below
    if (child)
        ((void (*)(BGSProcedureBase*, int))(*(BGSProcedureBase_vtbl**)child)->vf0)(child, 1);  // slot 0 = virtual dtor, flag 1 = free
    *((void**)this) = BGSProcedureTreeConditionalItem_vftable;
    TESCondition_dtor((Node**)((void**)this + 1));
    IProcedureTreeItem_vtbl* finalVtbl = (IProcedureTreeItem_vtbl*)IProcedureTreeItem_vftable;  // src: EXE (RTTI: the IProcedureTreeItem base vtable, installed last)
    *((void**)this) = finalVtbl;
    return (void**)finalVtbl;  // src: GUESS (low)
}

// sub_14048a490  name: BGSProcedureTreeProcedure::Copy  // src: LE_MAP (?Copy@BGSProcedureTreeProcedure@@UAEXPBVIProcedureTreeItem@@PAVTESForm@@@Z, matched by vtable slot 0x1 of BGSProcedureTreeProcedure)
// sub_14048a490: init a1 from a2 via sub_1404a6ab0, resolve a2->0x10 through vtbl+0xF0 and sub_140472700, store it in a1+0x10, then vcall [+8].
long long BGSProcedureTreeProcedure::Copy(BGSProcedureTreeProcedure* apCopy /* name src: FO4_PDB */, Opaque_14048a490_ctx* apOwner /* name src: FO4_PDB */) {
    SKD_FN(14048a490);
    TESCondition_Copy(&this->conditions[0], &apCopy->conditions[0], apOwner);
    if (apCopy) {
        BGSProcedureBase* resolved = apCopy->procedure;  // src: GUESS (medium)
        if (resolved) {
            Opaque_14048a490_resolvedRaw* resolvedRaw = (Opaque_14048a490_resolvedRaw*)((void* (*)(void*))(*(BGSProcedureBase_vtbl**)resolved)->QType)(resolved);  // src: GUESS (medium)
            resolved = (BGSProcedureBase*)BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create((unsigned long long*)resolvedRaw);
        }
        this->procedure = resolved;
        if (resolved)
            return ((long long (*)(void*, void*))(*(BGSProcedureBase_vtbl**)resolved)->GetProcedureLocation)(resolved, apCopy->procedure);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    return 0;
}

// sub_14048a500  name: BGSProcedureTreeProcedure::Load  // src: LE_MAP (?Load@BGSProcedureTreeProcedure@@UAEXPAVTESFile@@@Z, matched by vtable slot 0x3 of BGSProcedureTreeProcedure)
// sub_14048a500: BSScrapArray visitor; stores visited result object at a1+0x10 (0 if magic mismatch).
__int64 BGSProcedureTreeProcedure::Load(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(14048a500);
    __int64 subrecordType;  // src: GUESS (medium) (return value, compared to 'PMAN' magic)
    unsigned chunkSize;  // src: GUESS (medium) (copied from file->actualChunkSize)
    BGSProcedureBase* visited;  // src: GUESS (medium) (object returned by sub_140472700)
    void* visitorArgs[2];  // src: GUESS (low) (two-slot argument block for the visitor call)
    // (fix 2026-10-27 split-local: retail v9 @rsp+0x38 .. 0x14 bytes (v9 @+0, v10 @+0x10) as ONE object;
    //  sub_140ce11f0(&v9) writes +0x10)
    alignas(16) unsigned char slf_v9[0x20];
    int& scrapCount = *reinterpret_cast<int*>(slf_v9 + 0x10);  // src: GUESS (low) (zeroed count slot)
    // the size block is the scrap array's +0x18 field (retail passes rsp+0x50 = array+0x18 to sub_140ce0970/09f0/0ca0);
    // it was a separate local
    unsigned* scrapSizeBlock = reinterpret_cast<unsigned*>(slf_v9 + 0x18);  // src: GUESS (low) (array size block)
    char* fixedName;  // src: GUESS (low) (name built by sub_140eb0f90)

    TESCondition_LoadCompact((char*)&this->conditions[0], file);
    file->NextChunk();  // TESFile::NextChunk
    subrecordType = file->GetCurrentSubRecordType();  // src: GUESS (low) (TESFile::GetCurrentSubRecordType)
    if ((unsigned)subrecordType == 0x4D414E50) {  // 'PMAN' little-endian
        chunkSize = file->actualChunkSize;
        _mm_storeu_si128((__m128i*)slf_v9, _mm_setzero_si128());
        scrapCount = 0;
        BSTArrayBase_ctor((char*)scrapSizeBlock);
        visitorArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        visitorArgs[1] = slf_v9;
        BSTArrayBase_InitialReserve(scrapSizeBlock, (void***)visitorArgs, chunkSize, 1);
        visitorArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        TESFile_GetChunkData((char*)file, ((Struct_14048a500_slf_v9*)slf_v9)->buffer);
        file->NextChunk();
        BSFixedString_ctor_b0f90(&fixedName, ((Struct_14048a500_slf_v9*)slf_v9)->buffer);
        BGSProcedureBase* visitedObj = (BGSProcedureBase*)BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create((unsigned long long*)&fixedName);  // src: GUESS (medium) (object from name lookup)
        visited = visitedObj;
        if (visitedObj) {
            ((void (*)(char*, char*))(*(BGSProcedureBase_vtbl**)visitedObj)->Load)((char*)visitedObj, (char*)file);
        }
        BSFixedString_Release((clib::BSFixedString*)&fixedName);
        if (((Struct_14048a500_slf_v9*)slf_v9)->buffer) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)slf_v9);
            scrapSizeBlock[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0(scrapSizeBlock);
        this->procedure = visited;
    } else {
        this->procedure = 0;
    }
    return subrecordType;  // src: GUESS (low)
}

// sub_14048a650  name: BGSProcedureTreeProcedure::InitItem  // src: LE_MAP (?InitItem@BGSProcedureTreeProcedure@@UAEXPAVTESForm@@@Z, matched by vtable slot 0x2 of BGSProcedureTreeProcedure)
void* BGSProcedureTreeProcedure::InitItem(TESPackage* apForm /* name src: FO4_PDB */) {
    SKD_FN(14048a650);
    BGSSoundOutput* result = (BGSSoundOutput*)TESCondition_InitItem(this->conditions, apForm);
    BGSProcedureBase* childProcedure = this->procedure;  // src: GUESS (confidence: high)
    if (childProcedure)
        return ((void* (*)(void*, void*))(*(BGSProcedureBase_vtbl**)(childProcedure))->vf5)(childProcedure, apForm);
    return result;
}

// sub_14048a690  name: BGSProcedureTreeProcedure::Process  // src: LE_MAP (?Process@BGSProcedureTreeProcedure@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x4 of BGSProcedureTreeProcedure)
// sub_14048a690: tail-calls vfunc slot 1 of the object at (**a2 + 0x28) with (that object, a1->+0x10, a2)
long long BGSProcedureTreeProcedure::Process(void** ctx /* src: GUESS (low) */) {
    SKD_FN(14048a690);
    // Second-level object reached through ctx's first pointer; its slot 1 is the callee.
    Struct_14048a690_obj* obj = (Struct_14048a690_obj*)((Struct_14048a690_ctx*)(*ctx))->visitor;  // src: GUESS (low)
    typedef long long (*fn_t)(void*, void*, void*);
    return ((long long (*)(void*, void*, void*))(*(const IVisitProcedures_vtbl**)obj)->Visit)(obj, this->procedure, ctx);
}

// sub_14048a730  name: BGSProcedureTreeProcedure::GetCanSucceed  // src: LE_MAP (?GetCanSucceed@BGSProcedureTreeProcedure@@UBE_NXZ, matched by vtable slot 0xb of BGSProcedureTreeProcedure)
// sub_14048a730: returns true if this->+0x10 is non-null and its vfunc slot 0xA8 returns true.
bool BGSProcedureTreeProcedure::GetCanSucceed() {
    SKD_FN(14048a730);
    BGSProcedureBase* procedure = this->procedure;
    // slot 0xA8 is vf15 in BGSProcedureBase_vtbl
    return procedure && ((bool (*)(void*))(*(BGSProcedureBase_vtbl**)(procedure))->GetCanSucceed)(procedure);
}

// sub_14048a760  name: BGSProcedureTreeProcedure::ReceiveVisitor  // src: LE_MAP (?ReceiveVisitor@BGSProcedureTreeProcedure@@UBEXAAVIProcedureTreeVisitor@@@Z, matched by vtable slot 0xc of BGSProcedureTreeProcedure)
// Calls a2->vfunc0(a2, a1); if a1->+0x10 is set, returns a2->vfunc1(a2, a1->+0x10), else the first result.
__int64 BGSProcedureTreeProcedure::ReceiveVisitor(CustomUtils__HasForceGreetVisitor* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(14048a760);
    s64 firstResult = ((__int64 (*)(CustomUtils__HasForceGreetVisitor*, BGSProcedureTreeProcedure*))(*(CustomUtils__HasForceGreetVisitor_vtbl**)(arVisitor))->vf0)(arVisitor, this);  // src: GUESS (medium)
    BGSProcedureBase* procedure = this->procedure;
    if (procedure)
        return ((__int64 (*)(CustomUtils__HasForceGreetVisitor*, void*))(*(CustomUtils__HasForceGreetVisitor_vtbl**)(arVisitor))->VisitProcedure)(arVisitor, procedure);
    return firstResult;  // src: GUESS (low)
}

// sub_14048a7e0  name: BGSProcedureTreeProcedure::GetSuccessCompletesPackage  // src: LE_MAP (?GetSuccessCompletesPackage@BGSProcedureTreeProcedure@@UBE_NXZ, matched by vtable slot 0x8 of BGSProcedureTreeProcedure)
bool BGSProcedureTreeProcedure::GetSuccessCompletesPackage() {
    SKD_FN(14048a7e0);
    BGSProcedureBase* procedure = this->procedure;
    if (procedure) {
        if (((unsigned char (*)(void*))(*(BGSProcedureBase_vtbl**)(procedure))->GetSuccessCompletesPackage)(procedure))
            return true;
    }
    return false;
}

// sub_14048a810  name: BGSProcedureTreeProcedure::GetCombatProcedure  // src: LE_MAP (?GetCombatProcedure@BGSProcedureTreeProcedure@@UBE_NXZ, matched by vtable slot 0x9 of BGSProcedureTreeProcedure)
// Returns true if the object at this+0x10 is non-null and its virtual slot +0xC8 returns true.
bool BGSProcedureTreeProcedure::GetCombatProcedure() {
    SKD_FN(14048a810);
    BGSProcedureBase* procedure = this->procedure;
    return procedure && ((bool (*)(void*))(*(BGSProcedureBase_vtbl**)(procedure))->GetCombatProcedure)(procedure);
}

// sub_14048a840  name: BGSProcedureTreeProcedure::SetProcedure  // src: FO4_PDB (BGSProcedureTreeProcedure::SetProcedure, obj order: same position between paired neighbours, sim 0.81)
// sub_14048a840: release old pointer at this+0x10 (vfunc 0 with arg 1 if non-null), store new value
void BGSProcedureTreeProcedure::SetProcedure(void* apProcedure /* name src: FO4_PDB */) {
    SKD_FN(14048a840);
    BGSProcedureBase* oldObj = this->procedure;  // src: GUESS (medium)
    if (oldObj)
        ((PolymorphicObject*)oldObj)->DeletingDtor(1);  // vfunc 0, release-style call
    *(void**)&this->procedure = apProcedure;
}

// sub_14048cf60  name: BGSProcedureTreeProcedure::~BGSProcedureTreeProcedure  // src: COMMONLIB (vtable slot 0x0: ~BGSProcedureTreeProcedure() override)
BGSProcedureTreeProcedure* BGSProcedureTreeProcedure::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(14048cf60);
    *((void**)this) = BGSProcedureTreeProcedure_vftable;
    BGSProcedureBase* procedure = this->procedure;  // member at 0x10
    if (procedure)
        ((void (*)(void*, int))(*(BGSProcedureBase_vtbl**)(procedure))->vf0)(procedure, 1);
    *((void**)this) = BGSProcedureTreeConditionalItem_vftable;
    TESCondition_dtor((Node**)&((BGSProcedureTreeProcedure*)((void**)this))->conditions[0]);  // src: GUESS (low)
    *((void**)this) = IProcedureTreeItem_vftable;
    if ((deleteFlag & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x18);
    return this;
}

// sub_14048a6b0  name: BGSProcedureTreeProcedure::Validate  // src: LE_MAP (vtable slot 0xa)
void BGSProcedureTreeProcedure::Validate_14048a6b0() {
    SKD_FN(14048a6b0);
    this->procedure->Validate();
}

// sub_14048a6d0  name: BGSProcedureTreeProcedure::ValidateExecState  // src: FO4_PDB (order: between 14048a6b0 and 14048a730; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 11, here 11)
void BGSProcedureTreeProcedure::ValidateExecState() {
    SKD_FN(14048a6d0);
    this->procedure->ValidateExecState();
}

// sub_14048a710  name: BGSProcedureTreeProcedure::CreateExecState  // src: FO4_PDB (order: between 14048a6b0 and 14048a730; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 11, here 11)
void BGSProcedureTreeProcedure::CreateExecState() {
    SKD_FN(14048a710);
    this->procedure->CreateExecState();
}

// sub_14048a7a0  name: BGSProcedureTreeProcedure::GetFlagOverrides  // src: FO4_PDB (order: between 14048a760 and 14048a7e0; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 14, here 14)
void BGSProcedureTreeProcedure::GetFlagOverrides() {
    SKD_FN(14048a7a0);
    this->procedure->GetFlagOverrides();
}

// sub_14048a7c0  name: BGSProcedureTreeProcedure::SetFlagOverrides  // src: FO4_PDB (order: between 14048a760 and 14048a7e0; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 14, here 14)
void BGSProcedureTreeProcedure::SetFlagOverrides() {
    SKD_FN(14048a7c0);
    this->procedure->SetFlagOverrides();
}
