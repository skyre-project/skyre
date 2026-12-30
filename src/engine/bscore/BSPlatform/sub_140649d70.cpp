// name: BSPlatform::DispatchCallback  // src: GUESS (confidence: low) (checks callable at +0x80, locks +0xD8, invokes vfn[2] with key/value pointers)
// sub_140649d70: if this->callable(+0x80) set, lock sub_14064ade0(this+0xD8,true), then call callable->vfn[2](&a2,&a3).
#include "types/Struct_140648d70.h"
#include "skd_ints.h"
extern "C" void BSPlatform_ClearUserContentEntries(void* lock, char flag);  // 14064ade0
extern "C" void std_Xbad_function_call(void);  // 1415a6bb3

extern "C" long long sub_140649d70(Struct_140648d70* self, int key /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    s64 result;
    int valueCopy;  // src: GUESS (low)
    int keyCopy;  // src: GUESS (low)
    int keyLocal = key;  // src: GUESS (low)
    if (self->completionCallback) {
        // Hold the lock at this+0xD8 while the callable runs.
        BSPlatform_ClearUserContentEntries(&self->entries, 1);
        void* callable = self->completionCallback;  // src: GUESS (medium)
        valueCopy = value;
        keyCopy = keyLocal;
        if (!callable) {
            std_Xbad_function_call();
            return result;
        }
        // vfn[2] at offset 0x10 of the callable's vtable; takes pointers to the copies.
        return (*(long long (**)(void*, int*, int*))(*(char**)callable + 0x10))(callable, &keyCopy, &valueCopy);
    }
    return result;
}
