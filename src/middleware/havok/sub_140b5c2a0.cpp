// name: hkpWorld::queueCallback  // src: HAVOK_SDK (similar code, object vote 0.955; the same name in the 2010.2.0-r1 x86 libraries; declared hkWorldOperation::UserCallback * hkpWorld::queueCallback(hkWorldOperation::UserCallback *,unsigned long))
// sub_140b5c2a0: if (a1->[0xf8]) call sub_140b5c280(a1, &{0x25,a2,a3}) else a2->vtbl[+0x18](a2,a3); return a2
#include "types/hkpWorld.h"
#include <windows.h>

struct hkWorldOperation__UserCallback;  // src: HAVOK_SDK (no layout known, the code only passes it on)

extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280

namespace {
struct Tmp {
    unsigned char tag;
    void* p1;
    void* p2;
};
}

extern "C" void* sub_140b5c2a0(hkpWorld* self, hkWorldOperation__UserCallback* userCb /* src: GUESS (high) */, void* userData /* src: GUESS (high) */) {
    if (self->criticalOperationsLockCount) {
        Tmp t;
        t.tag = 0x25;
        t.p1 = userCb;
        t.p2 = userData;
        ((void (*)(char*, Tmp*))hkpWorld_queueOperation)((char*)self, &t);
    } else {
        (*(void (**)(void*, void*))(*(char**)userCb + 0x18))(userCb, userData);
    }
    return userCb;
}
