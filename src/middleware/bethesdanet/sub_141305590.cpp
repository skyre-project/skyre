// name: bnet::User::GetText_Locked_141305590  // src: GUESS (confidence: medium) (under the shared lock at +8 reads a text of the data at +0x10)
// sub_141305590: SRW-locked (shared) read of this+0x10 string via sub_141308c10, with default fallback.
#include "global_names.h"  // global names

namespace {
// Struct_141305590_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141305590_a1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* session;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141305590_a1) == 0x18, "Struct_141305590_a1 layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" void* bnet_Session_GetText_Locked_08c10(void*);  // 141308c10
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" const char* sub_141305590(void* self /* src: GUESS (medium) */) {
    struct Guard {
        void* p;
        ~Guard() {
            if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
        }
    };
    void* lk = ((Struct_141305590_a1*)self)->lock;
    Guard g;
    g.p = lk;
    if (lk) ((void (*)(void*))bnet_SharedMutex_lock_shared)(lk);
    void* ptr = ((Struct_141305590_a1*)self)->session;
    const char* text;
    if (ptr)
        text = (const char*)bnet_Session_GetText_Locked_08c10(ptr);
    else
        text = str_Empty_19;
    return text;
}
