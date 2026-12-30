// name: ReleaseRefcountedHandlePair  // src: GUESS (confidence: low) (decrements interlocked refcounts at +0x28 of self[0] and self[1], calls release helper at +0x20 when)
#include <intrin.h>
// Releases the two refcounted handles at +8 and +0 of the object (sub_1405648e0).
#include <windows.h>

namespace {
// Struct_1405648e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405648e0_self {
    void* primaryRef;                        // 00  src: GUESS (low)
    void* secondaryRef;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405648e0_self) == 0x10, "Struct_1405648e0_self layout");
}

extern "C" void sub_1405648e0(Struct_1405648e0_self* self) {
    try {
        char* handle8 = (char*)self->secondaryRef;  // src: GUESS (low) (object pointer at +8)
        if (handle8) {
            unsigned newRefCount = (unsigned)_InterlockedExchangeAdd((volatile long*)(handle8 + 0x28), -1) - 1;  // src: GUESS (medium) (refcount decremented at +0x28)
            if ((newRefCount & 0x3ff) == 0) {  // releases when the low 10 bits reach zero
                void* holder = handle8 + 0x20;  // src: GUESS (low) (embedded helper at +0x20)
                (*(void (**)(void*))(*(char**)holder + 8))(holder);
            }
        }
        char* handle0 = (char*)self->primaryRef;  // src: GUESS (low) (object pointer at +0)
        if (handle0) {
            unsigned newRefCount = (unsigned)_InterlockedExchangeAdd((volatile long*)(handle0 + 0x28), -1) - 1;  // src: GUESS (medium) (refcount decremented at +0x28)
            if ((newRefCount & 0x3ff) == 0) {  // releases when the low 10 bits reach zero
                void* holder = handle0 + 0x20;  // src: GUESS (low) (embedded helper at +0x20)
                (*(void (**)(void*))(*(char**)holder + 8))(holder);
            }
        }
    } catch (...) {
        throw;
    }
}
