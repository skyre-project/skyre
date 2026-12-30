// name: bnet::ReceiveJob::Start  // src: GUESS (confidence: low) (virtual dispatch via a1->+0x18 (hidden retbuf), then bnet::MoveListNode_Locked on a1+0x168, scope-guard cleanup via std::shared_ptr::~shared_ptr)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141466c40: virtual dispatch via a1->+0x18 (hidden retbuf), then sub_14129a080 on a1+0x168, scope-guard cleanup via sub_141284e80.
#include <windows.h>

namespace {
// Struct_141466c40_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141466c40_p {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* hostName;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    long long hostNameEnd;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    unsigned char hostStorage[0x100];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned short port;              // 148  src: GUESS (low)
    unsigned char _pad_14A[0x6];
    unsigned char unk150[0x8];          // 150  src: SHAPE (embedded object: address only)
    unsigned long long unk158;          // 158
    unsigned char _pad_160[0x8];
    unsigned char unk168[0x8];  // 168  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141466c40_p) == 0x170, "Struct_141466c40_p layout");
}
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_MoveListNode_Locked(void* self, void* v);  // 14129a080
namespace {
struct Tmp {
    void* d[4];
    ~Tmp() { std_shared_ptr_dtor_84e80(d); }
};
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141466c40(Struct_141466c40_p* p) {
    Tmp socketHolder;
    char taskStorage[16];
    void* unk18 = p->unk18;
    void* unk28 = p->hostName;
    if (!((p->hostNameEnd - (long long)unk28) >> 1))
        unk28 = &p->hostStorage;
    void* proxyResult = (*(void* (**)(void*, void*, void*, unsigned short, void*, unsigned long long))(*(char**)unk18 + 8))(
        unk18, taskStorage, unk28, p->port, &p->unk150, p->unk158);
    bnet_MoveListNode_Locked(&p->unk168, proxyResult);
}
