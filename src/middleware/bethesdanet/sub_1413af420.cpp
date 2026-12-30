// name: bnet::SessionLogin::GetProgress_Locked  // src: GUESS (confidence: medium) (under the shared lock at +0x30 works the progress of the login out)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413af420_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413af420_a1 {
    unsigned char _pad_0[0x28];
    float progress;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char lock[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413af420_a1) == 0x38, "Struct_1413af420_a1 layout");
}
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417ff7d0;
namespace {
struct LockRelease {
    char* p;
    ~LockRelease() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock)(p);
    }
};
}
extern "C" float sub_1413af420(Struct_1413af420_a1* self /* src: GUESS (medium) */) {
    char* lk = (char*)&self->lock;
    if (lk) ((void (*)(void*))bnet_SharedMutex_lock)(lk);
    LockRelease g{lk};
    float v;
    if ((*(unsigned char (**)(void*))(*(char**)((char*)self - 0x120) + 0x30))((char*)self - 0x120)) {
        v = kFloat_1_copy10;
    } else {
        v = kFloat_0p99;
        float x = self->progress;
        if (!(x > v)) v = x;
    }
    return v;
}
