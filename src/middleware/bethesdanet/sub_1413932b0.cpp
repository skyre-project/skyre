// name: bnet::NotificationUser::SendMessage  // src: GUESS (confidence: medium) (Locks shared_ptr at +0x20/+0x28 and dispatches a 0x68-byte message if active)
// Locks shared_ptr at +0x20/+0x28 and dispatches a 0x68-byte message if active.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1413932b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413932b0_a1 {
    unsigned char _pad_0[0x20];
    char* notificationUser;                        // 20  src: GUESS (medium)
    void* rep;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1413932b0_a1) == 0x30, "Struct_1413932b0_a1 layout");
}

namespace {
// Struct_1413932b0_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413932b0_ptr {
    unsigned char _pad_0[0x30];
    char* connection;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x11];
    unsigned char isClosed;  // 49  src: GUESS (low)
    unsigned char _pad_4A[0x6];
};
static_assert(sizeof(Struct_1413932b0_ptr) == 0x50, "Struct_1413932b0_ptr layout");
}

extern "C" void crt_Lock_shared_ptr_spin_lock();  // 1415a6ef6
extern "C" void crt_Unlock_shared_ptr_spin_lock();  // 1415a6efc
extern "C" bool sub_141418960(char* a);
extern "C" void* bnet_FixedVector_ctor_8a740(void* self, const unsigned short* first, const unsigned short* last);  // 14138a740
extern "C" unsigned long long bnet_NotificationUser_SendRecord_Locked(char* self, unsigned long long a2);  // 141393c30

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedGuard {
    char* ptr;
    RefBlock* rep;
    ~SharedGuard() {
        if (rep) {
            if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
                rep->vtbl[0](rep);
                if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                    rep->vtbl[1](rep);
                }
            }
        }
    }
};

struct Packet {
    uint16_t w0;
    uint16_t w1;
    uint16_t w2;
    uint16_t pad;
    char sub1[0x30];
    char sub2[0x30];
};
}

extern "C" void sub_1413932b0(Struct_1413932b0_a1* self /* src: GUESS (medium) */, uint16_t packetType /* src: GUESS (medium) */, uint16_t packetFlags /* src: GUESS (medium) */, uint16_t packetCode /* src: GUESS (medium) */) {
    crt_Lock_shared_ptr_spin_lock();
    RefBlock* rep = (RefBlock*)self->rep;
    if (rep) {
        _InterlockedIncrement(&rep->uses);
        rep = (RefBlock*)self->rep;
    }
    Struct_1413932b0_ptr* ptr = (Struct_1413932b0_ptr*)self->notificationUser;
    SharedGuard guard{(char*)ptr, rep};
    crt_Unlock_shared_ptr_spin_lock();

    if (ptr) {
        char* sub = ptr->connection;
        if (sub && !sub_141418960(sub) && !ptr->isClosed) {
            Packet pkt;
            Packet* pPkt = &pkt;
            (void)pPkt;
            pkt.w0 = packetType;
            pkt.w1 = packetFlags;
            bnet_FixedVector_ctor_8a740(pkt.sub1, &packetCode, &packetCode + 1);
            bnet_FixedVector_ctor_8a740(pkt.sub2, nullptr, nullptr);
            bnet_NotificationUser_SendRecord_Locked(guard.ptr, (unsigned long long)&pkt);
        }
    }
}
