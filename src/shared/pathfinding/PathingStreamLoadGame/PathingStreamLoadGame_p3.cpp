// PathingStreamLoadGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingStreamLoadGame.h
#include "types/PathingStreamLoadGame.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "hash_map.h"
#include "creator_create.h"
#include "global_names.h"  // global names
#include "creator_managers.h"
struct MovementControllerAI;
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void sub_1411d7440(void* self, PathingStreamLoadGame* stream);
extern "C" void operator_delete_sized(void* aw1, unsigned long long size);  // 1415a743c

// The solution of a path: counted at its start, without virtual functions.
struct CountedSolution {  // src: SHAPE (BSPathingSolution as this function uses it)
    volatile long references;

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references)) {
            BSPathingSolution_dtor((MovementControllerAI*)this);
            operator_delete_sized((void*)this, 0xB0);
        }
    }
    __forceinline void Read(PathingStreamLoadGame* stream) { sub_1411d7440((void*)this, stream); }
};

// sub_1407acda0  name: ResolveFactoryObjectRef  // src: GUESS (confidence: low) (virtual key getter, hash bucket lookup, factory create via vtable slot, refcounted swap into outRef)
// Instantiates and loads a ref-counted object from a1 using a scatter-table factory lookup.
bool PathingStreamLoadGame::sub_1407acda0(volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(1407acda0);
    return creator_managers::Load<creator_managers::PathingSolutions>(this, *(hash_map::Ref<CountedSolution>*)outRef);
}
