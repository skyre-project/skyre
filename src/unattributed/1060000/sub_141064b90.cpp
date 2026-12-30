// name: SetRefCountedMember  // src: GUESS (confidence: low) (swaps refcounted pointer at self+0x270 with addref/release, then notifies via vfuncs)
// Swap refcounted pointer at self+0x270 with arg (release old, addref new), then notify via vfuncs.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_141064b90_newRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141064b90_newRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141064b90_newRef) == 0x10, "Struct_141064b90_newRef layout");
}

namespace {
// Struct_141064b90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141064b90_unk00 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141064b90_unk00) == 0x80, "Struct_141064b90_unk00 layout");
}

// Opaque_141064b90_notifyArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141064b90_notifyArg;

namespace {
// Struct_141064b90_selfBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141064b90_selfBytes {
    Struct_141064b90_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x268];
    void* attachedRef;  // 270  src: GUESS (low)
};
static_assert(sizeof(Struct_141064b90_selfBytes) == 0x278, "Struct_141064b90_selfBytes layout");
}

extern "C" void sub_141064b90(Struct_141064b90_selfBytes* self, volatile Struct_141064b90_newRef* newRef /* src: GUESS (medium) */) {
    Struct_141064b90_selfBytes* selfBytes = self;  // src: GUESS (medium)
    NiRefObject* oldRef = (NiRefObject*)selfBytes->attachedRef;  // src: GUESS (medium)
    if (oldRef != (void*)newRef) {
        if (oldRef)
            (*(void (**)(void*))(*(char**)oldRef + 0x150))(oldRef);
        oldRef = (NiRefObject*)selfBytes->attachedRef;
        if (oldRef != (void*)newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)newRef->refCount);
            selfBytes->attachedRef = (void*)newRef;
            // Release the previous reference; destroy it when the count drops to zero.
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                oldRef->DeleteThis();
        }
        // Virtual slot 0x78 on self supplies the object to notify with.
        Opaque_141064b90_notifyArg* notifyArg = (Opaque_141064b90_notifyArg*)(*(void* (**)(void*))(selfBytes->vtbl)->unk78)(selfBytes);  // src: GUESS (low)
        if (notifyArg) {
            NiRefObject* currentRef = (NiRefObject*)selfBytes->attachedRef;  // src: GUESS (medium)
            if (currentRef)
                (*(void (**)(void*, void*))(*(char**)currentRef + 0x148))(currentRef, notifyArg);
        }
    }
}
