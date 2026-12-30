// name: ReleaseOwnedObjectsAndShutdown  // src: GUESS (confidence: low) (releases owned objects at +0x80 and +0x40 via vtbl+0x20, clears a global, runs scoped teardown)
// sub_140605710: scoped setup/teardown of object at a1; releases owned objects at +0x80 and +0x40 via vtbl+0x20, clears global.
#include "public_slots.h"
#include "types/Struct_140605670.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140605710_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140605710_base {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140605710_base) == 0x40, "Struct_140605710_base layout");
}

extern "C" long long DownloadAll_SetCallbacks(void* a, void* b, void* c);  // 140605bc0
extern "C" long long BSTArray_Destroy_85610(void* self);  // 140585610
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" long long DAT_143220818;

namespace {
struct Locals {
    char v7[0x38];
    unsigned long long v8;
    unsigned long long v9[9];
    ~Locals() {}
};
}

extern "C" void sub_140605710(Struct_140605670* self /* src: GUESS (medium) */) {
    Locals L;  // src: GUESS (low)
    L.v8 = 0;
    L.v9[7] = 0;
    DownloadAll_SetCallbacks(self, L.v9, L.v7);
    BSTArray_Destroy_85610(&self->unkA8[0]);
    BSFixedString_Release(&self->unkA0);
    // object owned at +0x80; released unless it is the embedded instance at +0x48
    void* ownedAt80 = self->itemCallback;  // src: GUESS (low)
    if (ownedAt80) {
        ((void (*)(void*, bool))(*(StdFunctionImpl_vtbl**)ownedAt80)->DeleteThis)(ownedAt80, ownedAt80 != (void*)&self->itemCallbackStorage[0]);
        self->itemCallback = 0;
    }
    Struct_140605710_base* base = (Struct_140605710_base*)&self->unk08[0];  // src: GUESS (low)
    // object owned at +0x40 (base+0x38); same release pattern, embedded check against base
    void* ownedAt40 = base->callable;  // src: GUESS (low)
    if (ownedAt40) {
        ((void (*)(void*, bool))(*(StdFunctionImpl_vtbl**)ownedAt40)->DeleteThis)(ownedAt40, ownedAt40 != (void*)base);
        base->callable = 0;
    }
    g_pDownloadAll = 0;
}
