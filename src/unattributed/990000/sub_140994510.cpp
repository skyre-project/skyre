// name: InvokeUIMethodWithGString  // src: GUESS (confidence: low) (builds a GString from a literal, passes it to owner vtbl+8 with a callback, then releases the refcou)
// Releases a ref-counted handle obtained via sub_140cfc860; on last release calls DAT_143275ae0 vtbl+0x60.
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140994510_handleBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140994510_handleBlock {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140994510_handleBlock) == 0xC, "Struct_140994510_handleBlock layout");
}

extern "C" void* GString_ctor_fc860(void* out, const char* str);  // 140cfc860
extern "C" void sub_140994580();
extern "C" char DAT_141985bc0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140994510(void* unusedArg /* src: GUESS (low) */, FxDelegateHandler__CallbackProcessor* owner /* src: GUESS (low) */) {
    (void)unusedArg;
    void* handle;  // src: GUESS (medium) (filled by GString ctor sub_140cfc860)
    try {
        GString_ctor_fc860(&handle, str_SetLocalMapExtents);
        // owner vtbl+8: takes the GString handle and a callback
        owner->Process(&handle, (void*)sub_140994580);
        // low 2 bits of the handle are tag bits; the refcount lives at block+8
        Struct_140994510_handleBlock* handleBlock = (Struct_140994510_handleBlock*)((uintptr_t)handle & ~(uintptr_t)3);  // src: GUESS (medium)
        long oldRefCount = _InterlockedExchangeAdd((volatile long*)&handleBlock->refCount, -1);  // src: GUESS (medium)
        s64 retval = (unsigned int)oldRefCount;  // src: GUESS (low)
        if (oldRefCount == 1)
            return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, handleBlock);
        return retval;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
