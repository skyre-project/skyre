// name: bnet::MoveListNode_Locked  // src: GUESS (confidence: medium) (Moves a2's list node (ptr/link/owner fields) into a1 under a2's critical section; returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a2's list node (ptr/link/owner fields) into a1 under a2's critical section; returns a1.
#include <windows.h>

namespace {
// Struct_14129a080_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129a080_d {
    unsigned char _pad_0[0x8];
    void* handle;                        // 08  src: GUESS (medium)
    unsigned char listNode[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129a080_d) == 0x18, "Struct_14129a080_d layout");
}

namespace {
// Struct_14129a080_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129a080_v5 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129a080_v5) == 0x18, "Struct_14129a080_v5 layout");
}

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

namespace {
struct CsLeave {
    void* cs;
    ~CsLeave() {
        if (cs) ((void (*)(void*))bnet_CriticalSection_Unlock)(cs);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14129a080(void* dest /* src: GUESS (medium) */, void** s) {
    Struct_14129a080_d* d = (Struct_14129a080_d*)dest;
    d->handle = s[1];
    s[1] = (void*)-1;
    void** unk10 = (void**)&d->listNode;
    std_shared_ptr_dtor_84e80(unk10);
    CsLeave g = {0};
    Struct_14129a080_v5* lockedList = (Struct_14129a080_v5*)s[3];
    void* listOwner = lockedList;
    void* lockHandle;
    if (lockedList) {
        lockHandle = &lockedList->lock;
        ((void (*)(void*))bnet_CriticalSection_Lock)(lockHandle);
        g.cs = lockHandle;
        listOwner = s[3];
    } else {
        lockHandle = (void*)0x10;
    }
    unk10[1] = listOwner;
    void* nextNode = s[2];
    unk10[0] = nextNode;
    unk10[2] = s[4];
    if (nextNode)
        ((void**)nextNode)[2] = unk10;
    s[4] = 0;
    s[2] = 0;
    s[3] = 0;
    return dest;
}
