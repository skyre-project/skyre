// name: hkClass_CopyObjectToStream  // src: GUESS (confidence: low) (unless flag 1 is set, asks the class's size, allocates on the thread's Havok heap and lets slot 5 of the first object handle it)
// sub_140ab09e0: if !(a4&1): v6=sub_140ab1cb0(a2); tls=TlsGetValue(idx); v8=tls->[0x58]->vt[0x48](a3,v6); a1->vt[0x28](a1,0,0,a3,v6,v8)
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ab09e0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab09e0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140ab09e0_tls) == 0x60, "Struct_140ab09e0_tls layout");
}

extern "C" unsigned int hkClass_getObjectSize(char* a);  // 140ab1cb0
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" void sub_140ab09e0(char* self /* src: GUESS (medium) */, char* src /* src: GUESS (low) */, char* target /* src: GUESS (low) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) == 0) {
        unsigned int key = hkClass_getObjectSize(src);  // src: GUESS (low) hashed/derived from src
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) thread-local slot base
        char* obj = (char*)tls->heap;  // src: GUESS (medium) per-thread context object
        int result = (*(int (**)(void*, void*, unsigned int))(*(char**)obj + 0x48))(obj, target, key);  // src: GUESS (low)
        (*(void (**)(void*, unsigned int, unsigned int, void*, unsigned int, int))(*(char**)self + 0x28))(
            self, 0, 0, target, key, result);
    }
}
