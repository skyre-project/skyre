// name: Actor::ClearMountedState  // src: GUESS (confidence: medium) (fetches mount via GetMount, clears its graph variable with flag 0, then releases the refcounted obje)
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;

namespace {
// Struct_140763eb0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140763eb0_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140763eb0_obj) == 0x10, "Struct_140763eb0_obj layout");
}

namespace {
// Struct_140763eb0_objBits: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140763eb0_objBits {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140763eb0_objBits) == 0x28, "Struct_140763eb0_objBits layout");
}
// Conditionally fetches a refcounted object via sub_1406d32c0 and releases it (interlocked dec, vtable+8 on zero).
// sub_1406d32c0 = Actor::GetMount, sub_140673cc0 = Actor::SetInjured
extern "C" char* DAT_143230778;
extern "C" bool Actor_GetMount(Actor* self, void* out);  // 1406d32c0

extern "C" long long sub_140763eb0(char skipLookup /* src: GUESS (low) */) {
    Actor* mount = 0;  // src: GUESS (medium) out-param of Actor::GetMount
    Struct_140763eb0_objBits* objBits = 0;  // src: GUESS (medium) object pointer or 0
    try {
        if (!skipLookup) {
            if (Actor_GetMount((Actor*)g_pPlayer, &mount))
                mount->SetInjured(0);
            objBits = (Struct_140763eb0_objBits*)mount;
        }
        if (objBits) {
            Struct_140763eb0_obj* obj = (Struct_140763eb0_obj*)&objBits->handleRefObject;  // src: GUESS (medium) refcount lives at +0x28 of the object
            unsigned newRefCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1;  // src: GUESS (high)
            objBits = (Struct_140763eb0_objBits*)newRefCount;
            if ((newRefCount & 0x3FF) == 0)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return (long long)objBits;
}
