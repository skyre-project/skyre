// name: BSResource::GlobalTree::ResolveLocation  // src: GUESS (confidence: medium) (tries OpenRecordStream early-out, then falls back to LocationTree vtable lookup returning status)
// sub_140ecee10: resolves a BSResource location via LocationTree lookup; returns 0 on early-out, else status code.
#include "types/Struct_140ec9c20.h"
#include <new>
#include "global_names.h"  // global names

// Opaque_140ecee10_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecee10_extra;

extern "C" void BSResource_Location_DoUnmount();  // 14020bd10
extern "C" char* BSResource_ScopedGlobalRef_ctor(void* self);  // 140ec7ef0
extern "C" void sub_140ec7f60(void*);
extern "C" bool BSResource_GlobalTree_OpenRecordStream(void* cursor, void* a2, void* outStream);  // 140ec8d00
extern "C" int BSResource_LocationTree_DoCreateAsyncStream(char* self, void* path, void* a3, void* a4, bool a5);  // 140ed13b0
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80

extern "C" char DAT_141a44c70[];
extern "C" char DAT_1417ff5b8[];
extern "C" void* DAT_141a44c90;
extern "C" void* DAT_1417ff5c8;
extern "C" long long DAT_14331b550;

namespace {
// ScopedGlobalRef-style guard: ctor takes a global ref, dtor releases it.
struct Guard8 {
    char* p;
    __forceinline Guard8(char* q) : p(q) { BSResource_ScopedGlobalRef_ctor(q); }
    __forceinline ~Guard8() { sub_140ec7f60(p); }
};
// Lookup tree object handed to LocationTree::Lookup via vtable.
struct LocTree {
    void** vt;
    unsigned char flag;
    char pad[7];
    void* a4;
    long long g;
};
}

extern "C" int sub_140ecee10(void* locator /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, bool skipEarlyOut /* src: GUESS (medium) */, Opaque_140ecee10_extra* extra /* src: GUESS (low) */) {
    long long key[2];  // src: GUESS (low) resolved key buffer
    char guardBuf[8];  // src: GUESS (low) scratch for Guard8
    char workBuf[184];  // src: GUESS (low) 184-byte work area passed to OpenRecordStream
    if (!skipEarlyOut) {
        // handle is a BSResource::ID built from the locator
        Struct_140ec9c20* handle = (Struct_140ec9c20*)BSResource_ID_ctor(key, locator);  // src: GUESS (medium)
        bool found;  // src: GUESS (medium) early-out lookup result
        {
            Guard8 g(guardBuf);
            found = BSResource_GlobalTree_OpenRecordStream(workBuf, handle, ctx);
        }
        if (found)
            return 0;
    }
    unsigned char flagSet = 0;  // src: GUESS (medium) set when tree reports a flag
    LocTree tree;  // src: GUESS (medium) lookup tree object
    tree.flag = 0;
    tree.vt = (void**)BSResource_LocationTree_vftable;
    tree.a4 = extra;
    tree.g = g_pBSResource_Location_6;
    key[0] = 0;
    unsigned int status;  // src: GUESS (medium) status code returned to caller
    if (locator) {
        // LocationTree::Lookup through the vtable slot
        status = ((int (*)(void*, void*, void*, void*, bool))BSResource_LocationTree_vftable_slot4)(&tree, locator, ctx, key, skipEarlyOut);
        flagSet = tree.flag;
    } else {
        status = 2;
    }
    tree.vt = (void**)BSResource_Location_vftable;
    if (flagSet)
        ((void (*)(void*))BSResource_Location_vftable_slot2)(&tree);
    return status;
}
