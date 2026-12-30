// name: bnet::NotificationEvent::NotificationEvent_Copy  // src: GUESS (confidence: medium) (copies the system and message numbers and the strings behind them)
#include <windows.h>

namespace {
// Struct_14138db70_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138db70_d {
    unsigned short systemId;               // 00  src: GUESS (low)
    unsigned short unk02;               // 02
    unsigned short messageId;               // 04  src: GUESS (low)
    unsigned char _pad_6[0x2];
    unsigned long long unk08;           // 08
    unsigned char callbacks[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14138db70_d) == 0x18, "Struct_14138db70_d layout");
}

namespace {
// Struct_14138db70_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138db70_s {
    unsigned short systemId;               // 00  src: GUESS (low)
    unsigned short unk02;               // 02
    unsigned short messageId;               // 04  src: GUESS (low)
    unsigned char _pad_6[0x2];
    unsigned long long unk08;           // 08
    unsigned char callbacks[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14138db70_s) == 0x18, "Struct_14138db70_s layout");
}

extern "C" void bnet_SmallVector_assign(void* dst, const void* src);  // 1413916e0

extern "C" void* sub_14138db70(void* dest /* src: GUESS (medium) */, const Struct_14138db70_s* s) {
    Struct_14138db70_d* d = (Struct_14138db70_d*)dest;
    d->systemId = s->systemId;
    d->unk02 = s->unk02;
    d->messageId = s->messageId;
    d->unk08 = s->unk08;
    unsigned long long* v = (unsigned long long*)&d->callbacks;
    v[0] = 0;
    v[1] = 0;
    v[2] = 0;
    v[3] = 0;
    bnet_SmallVector_assign(v, &s->callbacks);
    return dest;
}
