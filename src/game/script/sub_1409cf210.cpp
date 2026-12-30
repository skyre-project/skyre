// name: SkyrimVM_MatchRequestAgainstCachedRef  // src: GUESS (confidence: low) (reads SkyrimVM debugInterface ref, compares to request+8, negates callee check on target)
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimVM.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409cf210_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cf210_ref {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409cf210_ref) == 0x10, "Struct_1409cf210_ref layout");
}

namespace {
// Struct_1409cf210_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cf210_request {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* virtualMachine;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cf210_request) == 0x10, "Struct_1409cf210_request layout");
}

extern "C" int BSStream_WriteUInt32(void* self, unsigned int v);  // 1409b0ce0
extern "C" SkyrimVM* DAT_1421a36e0;

namespace {
struct RefGuard {
    char* ref;  // src: GUESS (medium) cached object, refcount at +8
    RefGuard() : ref(0) {}
    ~RefGuard() {
        if (ref && _InterlockedExchangeAdd((volatile long*)(ref + 8), -1) == 1)
            ((PolymorphicObject*)ref)->DeletingDtor(1);
    }
};
}

// Looks up the cached ref object, compares it to request+8 and runs the callee check; releases the ref on exit.
extern "C" bool sub_1409cf210(Struct_1409cf210_request* request /* src: GUESS (low) */, char* target /* src: GUESS (medium) */) {
    RefGuard g;  // src: GUESS (high) guard that drops the ref on every exit path
    char* cached = 0;  // src: GUESS (medium)
    BSScript__IVirtualMachine* ref = GameVM_pInstance->impl;  // src: GUESS (medium)
    if (ref) {
        cached = (char*)ref;
        _InterlockedIncrement((volatile long*)&*(int*)&ref->_refCount);
        g.ref = (char*)ref;
    }
    typedef int (*fn_t)(char*, unsigned);
    bool result = cached == (char*)request->virtualMachine && !((fn_t)&BSStream_WriteUInt32)(target, request->unk00);  // src: GUESS (medium) match verdict
    return result;
}
