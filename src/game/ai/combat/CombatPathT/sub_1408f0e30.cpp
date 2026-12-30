// name: CombatPathT::CallWithRefHeld  // src: GUESS (confidence: low) (takes refcount on handle object, calls guard vfunc+0x60, releases and frees on last ref; SaveGame ca)
// sub_1408f0e30: acquire ref from *a1, call vfunc+0x60 on guard object, release ref, destroy guard.
#include "types/BGSSaveGameBuffer.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include "skd_ints.h"
struct PathingStreamSaveGame;

namespace {
// Struct_1408f0e30_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0e30_ref {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408f0e30_ref) == 0x10, "Struct_1408f0e30_ref layout");
}

extern "C" PathingStreamSaveGame* PathingStreamSaveGame_ctor(void* a, void* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void* a);  // 1407ac2b0

namespace {
struct Guard {
    void** vt;
    void* pad[3];
    explicit Guard(char* source /* src: GUESS (low) */) { PathingStreamSaveGame_ctor(this, source); }
    ~Guard() { PathingStreamSaveGame_dtor(this); }
};
}

extern "C" void sub_1408f0e30(s64* refHandle /* src: GUESS (low) */, BGSSaveGameBuffer* source /* src: GUESS (low) */) {
    Guard guard((char*)source);  // src: GUESS (low)
    Struct_1408f0e30_ref* ref = (Struct_1408f0e30_ref*)(*refHandle);  // src: GUESS (medium)
    // Take a reference on the object before handing it to the guard's virtual method.
    if (ref)
        _InterlockedIncrement((volatile long*)&ref->refCount);
    (*(void (**)(void*, void*))(*(char**)&guard + 0x60))(&guard, &ref);
    // Drop our reference; free the object when this was the last one.
    if (ref && _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1) {
        void** vt = (void**)ref->unk00;  // src: GUESS (low)
        ((PolymorphicObject*)ref)->DeletingDtor(1);
    }
}
