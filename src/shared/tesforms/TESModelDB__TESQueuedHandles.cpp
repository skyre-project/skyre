// TESModelDB__TESQueuedHandles: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModelDB__TESQueuedHandles.h
#include "types/BSModelDB__QueuedHandles.h"
#include "types/TESModelDB__TESQueuedHandles.h"
#include <windows.h>
#include "types/QueuedFile.h"
#include "types/BSQueuedResourceCollectionBase.h"
#include "types/TESModel.h"
#include "mem_tag_field_vcall.h"
#include "global_names.h"  // global names
struct TESModel;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e2dc8[];
extern "C" char DAT_1417e2e68[];
struct Opaque_1401d1790_vtblResult;
// Opaque_140192ff0_x: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140192ff0_x;
extern "C" void sub_1401d1510(TESModel*, void*);
extern "C" void BSModelDB_QueuedHandles_AddRequest(void*, const char*, void*);  // 140fc98c0
struct TESModelDB__TESQueuedHandles;
struct Opaque_140152460_a1;
extern "C" TESModelDB__TESQueuedHandles* TESModelDB_TESQueuedHandles_dtor_528e0(void* a1, char a2);

// sub_1401528e0  name: TESModelDB::TESQueuedHandles::~TESQueuedHandles  // src: EXE (RTTI TESModelDB::TESQueuedHandles; scalar deleting destructor slot 0 of vtbl_1417e2dc8)
// TESModelDB::TESQueuedHandles scalar deleting destructor (vtables at +0 and +0x38)
// body: MUDCRAB (unmapped/support/Obj1528e0.cpp)
TESModelDB__TESQueuedHandles* TESModelDB__TESQueuedHandles::Destruct_1401528e0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401528e0);
    (*(void**)this) = TESModelDB_TESQueuedHandles_vftable;
    this->BSModelDB__QueuedHandles::__vftable_BSResource__IEntryDB__PostFlushNotify_ = TESModelDB_TESQueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
    this->Destruct_140fc9870();  // src: GUESS (low)
    // bit 0 of flags requests freeing the object itself
    if (flags & 1)
        operator_delete_sized(this, 0x88);
    return this;  // src: GUESS (low)
}

// sub_1401d1790  name: TESModelDB::TESQueuedHandles::AddRequest  // src: LE_MAP (?AddRequest@TESQueuedHandles@TESModelDB@@QAEXPAVTESModel@@ABUArgsType@DBTraits@BSModelDB@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 7.4 above the next one)
// sub_1401d1790 -- v = obj->vf[0x20](); sub_1401d1510(obj, this); tail-call sub_140fc98c0(this, v, x).
void TESModelDB__TESQueuedHandles::AttachToOwner(TESModel* apTESModel /* name src: FO4_PDB */, void* arArgs__p) {
    SKD_FN(1401d1790);
    Opaque_140192ff0_x* arArgs /* name src: FO4_PDB */ = (Opaque_140192ff0_x*)arArgs__p;
    Opaque_1401d1790_vtblResult* vtblResult = (Opaque_1401d1790_vtblResult*)((void*)apTESModel->GetModel());  // src: GUESS (medium)
    sub_1401d1510(apTESModel, this);  // register this with owner (PropagateFlagsToEntries)
    BSModelDB_QueuedHandles_AddRequest(this, (const char*)vtblResult, arArgs);  // tail call: init this with owner's result
}

// sub_140152460  name: TESModelDB::TESQueuedHandles::~TESQueuedHandles`adjustor{56}'  // src: EXE (slot 0 of TESModelDB::TESQueuedHandles's vtable for its +0x38 subobject (RTTI); adjustor thunk: this-0x38 then jmp sub_1401528e0 = TESModelDB::TESQueuedHandles::~TESQueuedHandles; target named by EXE [RTTI TESModelDB::TESQueuedHandles; scalar deleting destructor slot 0 of vtb)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140152460: adjustor thunk (-0x38) to sub_1401528e0
TESModelDB__TESQueuedHandles* TESModelDB__TESQueuedHandles::Destruct_140152460(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140152460);
    Opaque_140152460_a1* queuedHandles = (Opaque_140152460_a1*)this;
    return TESModelDB_TESQueuedHandles_dtor_528e0((char*)queuedHandles - 0x38, deleteFlags);
}

// sub_1401d17f0  name: TESModelDB__TESQueuedHandles::PrepareAndForward  // src: GUESS (confidence: low) (calls sub_1401d1510 on obj then tail-returns sub_140fc98c0; thin wrapper, no class context)
// sub_1401d17f0: calls sub_1401d1510(a2, a1), then tail-returns sub_140fc98c0(a1, a3, a4).
long long TESModelDB__TESQueuedHandles::PrepareAndForward(TESModel* apTESModel /* name src: FO4_PDB */, long long apAlternateName /* name src: FO4_PDB */ /* src: GUESS (low) */, long long arArgs /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1401d17f0);
    BSQueuedResourceCollectionBase* self /* src: GUESS (medium) */ = (BSQueuedResourceCollectionBase*)this;
    sub_1401d1510(apTESModel, self);
    return ((long long (*)(char* a1, long long a3, long long a4))BSModelDB_QueuedHandles_AddRequest)((char*)self, apAlternateName, arArgs);
}
