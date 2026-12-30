// name: BSGraphics::Renderer::DecRef  // src: FO4_PDB (matched by reading the code, confidence: high: takes the renderer and drops one reference of altIndexBuffer; FO4 PDB has DecRef for IndexBuffer)
#include <intrin.h>

namespace {
// Struct_14100d890_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100d890_refObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100d890_refObj) == 0x10, "Struct_14100d890_refObj layout");
}
// Refcount release: atomic decrement at +8; on last ref, vtbl[0x10] on *a2, then tail-free(a2, 0x10).
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_14100d890(__int64 context /* src: GUESS (low) */, volatile signed __int32* refObj /* src: GUESS (medium) */) {
    __int64 prevRefCount;  // src: GUESS (high) previous value returned by the decrement
    prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)((Struct_14100d890_refObj*)refObj)->refCount, 0xFFFFFFFF);
    if ((int)prevRefCount == 1) {
        // Last reference dropped: run the object's slot-2 hook, then free the block.
        void* firstField = *(void**)refObj;  // src: GUESS (low) first qword of the object
        (*(void (**)(void*))(*(char**)firstField + 0x10))(firstField);
        return ((__int64 (*)(void*, unsigned int))operator_delete_sized)((void*)refObj, 0x10u);
    }
    return prevRefCount;  // src: GUESS (low)
}
