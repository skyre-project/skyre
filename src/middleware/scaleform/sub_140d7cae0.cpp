// name: GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.982, 2 matched callees agree; declared void GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::operator=(GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeRef const &))
// sub_140d7cae0: copy int+ptr state from *(a2+8) into a1 (+0x8/+0x10), releasing old held pointers; returns new +0x10.
#include <windows.h>

namespace {
// Struct_140d7cae0_srcState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7cae0_srcState {
    void* name;                        // 00  src: GUESS (low)
    char* state;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7cae0_srcState) == 0x10, "Struct_140d7cae0_srcState layout");
}

namespace {
// Struct_140d7cae0_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7cae0_state {
    int resourceKind;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7cae0_state) == 0x10, "Struct_140d7cae0_state layout");
}

namespace {
// Struct_140d7cae0_dstState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7cae0_dstState {
    unsigned char _pad_0[0x8];
    int resourceKind;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* resource;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7cae0_dstState) == 0x18, "Struct_140d7cae0_dstState layout");
}

extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" unsigned long long sub_140d7cae0(Struct_140d7cae0_dstState* dstState /* src: GUESS (medium) */, Struct_140d7cae0_srcState* srcState /* src: GUESS (medium) */) {
    GString_assign_fd1f0((unsigned long long*)dstState, (unsigned long long*)srcState->name);
    Struct_140d7cae0_state* state = (Struct_140d7cae0_state*)srcState->state;  // src: GUESS (medium) incoming state block at +0x8
    if (state->resourceKind == 0) {
        void* held = state->resource;  // src: GUESS (medium) pointer held by incoming state
        if (held)
            GFxResource_AddRef_077d0(held);
    }
    if (dstState->resourceKind == 0) {
        void** oldHeld = (void**)dstState->resource;  // src: GUESS (medium) previously held pointer
        if (oldHeld)
            GFxResource_Release_07fb0(oldHeld);
    }
    dstState->resourceKind = state->resourceKind;
    unsigned long long newPtr = (unsigned long long)state->resource;  // src: GUESS (medium) new +0x10 value
    *(unsigned long long*)&dstState->resource = newPtr;
    return newPtr;  // src: GUESS (low)
}
