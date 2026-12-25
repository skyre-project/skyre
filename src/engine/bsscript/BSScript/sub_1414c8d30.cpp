// name: BSScript_PushBackObjectRef  // src: GUESS (confidence: medium) (grows BSTArray via ReserveSlot, stores item pointer, calls Object::IncRef when non-null)
// sub_1414c8d30: BSTArray push of a refcounted pointer (grow via allocator functor, store *item, addref if non-null).
#include "types/ScriptObjectHandleEntry.h"
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Object;

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* p);  // 14148eeb0: BSScript::Object::IncRef
extern "C" char DAT_1417e16e8[];

namespace {
struct ArrFunctor {
    void* vt;  // src: GUESS (low)
    char* self;  // src: GUESS (medium)
    ~ArrFunctor() {}
};
}

extern "C" unsigned sub_1414c8d30(clib::BSTArray<void>* arr /* src: GUESS (medium) */, ScriptObjectHandleEntry** item /* src: GUESS (medium) */) {
    ArrFunctor allocator /* src: GUESS (medium) */;
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = (char*)arr;
    unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu) {
        ((long long*)(*(char**)arr))[index] = (long long)*item;
        if ((*item))
            BSScript_Object_IncRef((BSScript__Object*)(*item));  // addref the stored object
    }
    return index;  // src: GUESS (low)
}
