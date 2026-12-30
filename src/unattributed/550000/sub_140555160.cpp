// name: BShkbAnimationGraph::GetGraphVariableFloatLocked  // src: GUESS (confidence: low) (takes a spinlock on owner+0xa0, indexes an entry array, then calls GetGraphVariableFloat on the entr)
// Guarded vtable-dispatched callback with TLS flag save/restore and refcount release.
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140555160_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140555160_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140555160_obj) == 0xC, "Struct_140555160_obj layout");
}

namespace {
// Struct_140555160_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140555160_owner {
    unsigned char _pad_0[0x40];
    int capacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    char* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned char updateLock[0x10];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int index;                 // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_140555160_owner) == 0xB8, "Struct_140555160_owner layout");
}

// Opaque_140555160_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140555160_a2;

// Opaque_140555160_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140555160_a3;

// Opaque_140555160_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140555160_base;

extern "C" unsigned char BShkbAnimationGraph_GetGraphVariableFloat(BShkbAnimationGraph* a, void* b, void* c);  // 140bd3420
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int DAT_14369a278;

namespace {
struct Guard {
    void* v[7];
    ~Guard() {
        char* o = (char*)v[0];
        if (o) {
            _mm_lfence();
            if (*(int*)o == (int)GetCurrentThreadId()) {
                if (*(int*)(o + 4) == 1) {
                    *(int*)o = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(o + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(o + 4));
                }
            }
        }
    }
};
}

extern "C" unsigned char sub_140555160(void* self /* src: GUESS (medium) */, Opaque_140555160_a2* variableName /* src: GUESS (low) */, Opaque_140555160_a3* value /* src: GUESS (low) */) {
    unsigned char result = 0;  // src: GUESS (medium) return value of callback
    Struct_140555160_obj* obj = 0;  // src: GUESS (low) out-param filled by vtable slot 0x10
    if ((*(unsigned char (**)(void*, void**))(*(char**)self + 0x10))(self, (void**)&obj)) {
        Struct_140555160_owner* owner = (Struct_140555160_owner*)obj;  // src: GUESS (low)
        ModuleTlsBlock** tlsData = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block
        int* threadFlag = (int*)&tlsData[g_tls_index]->memContext;  // src: GUESS (low)
        int savedFlag = *threadFlag;  // src: GUESS (medium) saved for restore
        *threadFlag = 0x3a;  // marks this scope as active
        {
            // Guard releases the spinlock on scope exit
            Guard g;
            g.v[1] = (void*)-2;
            BSAutoLock_BSSpinLock_ctor(g.v, &owner->updateLock);
            unsigned int index = owner->index;  // src: GUESS (medium) entry index
            if (index < owner->graphCount) {
                Opaque_140555160_base* base = (Opaque_140555160_base*)((owner->capacity >= 0) ? owner->graphs : (char*)&owner->graphs);  // src: GUESS (low) array base, inline or heap
                BShkbAnimationGraph* entry = (BShkbAnimationGraph*)(((void**)base)[index]);  // src: GUESS (low)
                if (entry)
                    result = BShkbAnimationGraph_GetGraphVariableFloat(entry, variableName, value);
            }
        }
        *threadFlag = savedFlag;  // restore the TLS flag saved above
    }
    void** released = (void**)obj;  // src: GUESS (low)
    // drop the reference taken by the out-param; call the release slot when it hits zero
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
        ((PolymorphicObject*)released)->DeletingDtor(1);
    return result;
}
