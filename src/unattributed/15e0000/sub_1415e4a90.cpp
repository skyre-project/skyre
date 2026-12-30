// name: DispatchKeyedEvent  // src: GUESS (confidence: low) (loops a global table, matches int key at entry+0, calls vtable handler and secondary callee)
#include "global_names.h"  // global names

// Opaque_1415e4a90_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e4a90_ctx;

// Opaque_1415e4a90_secondary: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e4a90_secondary;

namespace {
// Struct_1415e4a90_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e4a90_entry {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x3C];
    void* handler;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x10];
    void* secondary;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e4a90_entry) == 0x60, "Struct_1415e4a90_entry layout");
}
extern "C" void* DAT_14369ae78;
extern "C" unsigned int DAT_14369ae88;
extern "C" long long BSPlatform_DispatchEventToHandlers(void* p, int a, void* b, int c);  // 140129e60

// Dispatches (key, ctx, flags) to every matching table entry's vtable handler and secondary callee.
extern "C" long long sub_1415e4a90(int key /* src: GUESS (high) */, Opaque_1415e4a90_ctx* ctx /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    long long result = 0;
    for (unsigned int i = 0; i < g_TESFileContainer_KillAll_BSTArrayBase; i++) {
        void** table = (void**)g_pEntry_3;  // src: GUESS (medium)
        result = (long long)table;
        Struct_1415e4a90_entry* entry = (Struct_1415e4a90_entry*)table[i];  // src: GUESS (medium)
        if (key == entry->key) {
            void* handler = entry->handler;  // src: GUESS (low)
            if (handler) {
                int flagsCopy = flags;  // src: GUESS (low)
                int args[10];  // src: GUESS (low)
                args[0] = key;
                result = (*(long long (**)(void*, int*, void*, int*))(*(char**)handler + 0x10))(handler, args, ctx, &flagsCopy);
            }
            Opaque_1415e4a90_secondary* secondary = (Opaque_1415e4a90_secondary*)entry->secondary;  // src: GUESS (low)
            if (secondary)
                result = BSPlatform_DispatchEventToHandlers(secondary, key, ctx, flags);
        }
    }
    return result;
}
