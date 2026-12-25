// name: BSTArray<BSTSmartPointer<BSScript::Object,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>::Add<BSScript::Object *>  // src: FO4_PDB (??$Add@PEAVObject@BSScript@@@?$BSTArray@V?$BSTSmartPointer@VObject@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@VBSTArrayHeapAllocator@@@@QEAAIPEAVObject@BSScript@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 22.4, 13.9 above the next one)
// sub_1414c2610: insert item a2 into container a1 via index allocator; AddRef non-null item; return slot index.
#include "types/BSScript__Object.h"
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct Functor {
    void* vt;
    char* self;
};
}
// BSScript::Object::IncRef is sub_14148eeb0; the non-null item gets an extra reference.
extern "C" unsigned sub_1414c2610(clib::BSTArray<void>* self /* src: GUESS (high) */, BSScript__Object* item /* src: GUESS (medium) */) {
    Functor allocFunctor;  // src: GUESS (medium) (allocator callback bound to self)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.self = (char*)self;
    unsigned slot = BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 8);  // src: GUESS (medium)
    if (slot != 0xFFFFFFFFu) {
        ((char**)*(char**)&self->data)[slot] = (char*)item;
        if (item)
            item->IncRef();
    }
    return slot;  // src: GUESS (low)
}
