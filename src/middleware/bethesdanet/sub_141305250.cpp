// name: bnet::User::GetText_Locked_141305250  // src: GUESS (confidence: medium) (under the shared lock at +8 reads a text of the data at +0x10)
// locals: src: GUESS (confidence: medium) (named from their use)
// Acquire SRW shared lock on a1+8, read a1->+0x10 (resolve via sub_141308c90 or fall back to default), release lock.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141305250_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141305250_a1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* session;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141305250_a1) == 0x18, "Struct_141305250_a1 layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" const char* bnet_Session_GetText_Locked_08c90(void* p);  // 141308c90
extern "C" char DAT_141b58020[];

namespace {
struct ShLockRelease {
    void* p;
    ~ShLockRelease() {
        if (p)
            ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

extern "C" const char* sub_141305250(RTL_SRWLOCK* self /* src: GUESS (medium) */) {
    void* unk08 = ((Struct_141305250_a1*)self)->lock;
    ShLockRelease g;
    g.p = unk08;
    if (self != (RTL_SRWLOCK*)0xFFFFFFFFFFFFFFF8LL)
        ((void (*)(void*))bnet_SharedMutex_lock_shared)(unk08);
    void* Ptr = ((Struct_141305250_a1*)self)->session;
    const char* text;
    if (Ptr)
        text = bnet_Session_GetText_Locked_08c90(Ptr);
    else
        text = str_Empty_19;
    return text;
}
