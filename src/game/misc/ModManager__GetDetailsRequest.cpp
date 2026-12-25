// ModManager__GetDetailsRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModManager__GetDetailsRequest.h
#include "types/ModManager__GetDetailsRequest.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" char DAT_1417e16e8[];
namespace {
struct FunctorLocal {
    void* vt;
    void* owner;
    char pad[0x10];
    ~FunctorLocal() {}
};
}

// sub_14059dff0  name: ModManager::GetDetailsRequest::~GetDetailsRequest  // src: FO4_PDB (??1GetDetailsRequest@ModManager@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 2.5 above the next one)
// Forwards to sub_140ce0a20 with a stack allocator functor (vtable 0x1417e16e8, owner=this), arg 0x20.
unsigned ModManager__GetDetailsRequest::Destruct_14059dff0() {
    SKD_FN(14059dff0);
    clib::BSTArray<void>* array /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    FunctorLocal allocFunctor;  // src: GUESS (low)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.owner = array;
    return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor,
                                         array->capacity, 0x20);
}
