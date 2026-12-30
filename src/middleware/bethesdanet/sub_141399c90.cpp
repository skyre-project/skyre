// name: bnet::Notifications::SendAcknowledge  // src: GUESS (confidence: low) (lock shared_ptr at +0x20 and dispatch 3-uint16 event payload)
// sub_141399c90: lock shared_ptr at +0x20 and dispatch 3-uint16 event payload
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141399c90_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141399c90_obj_2 {
    unsigned char _pad_0[0x30];
    unsigned char connection[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141399c90_obj_2) == 0x38, "Struct_141399c90_obj_2 layout");
}

namespace {
// Struct_141399c90_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141399c90_obj {
    unsigned char _pad_0[0x30];
    unsigned char connection[0x19];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char isCancelled[0x7];           // 49  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141399c90_obj) == 0x50, "Struct_141399c90_obj layout");
}

extern "C" void crt_Lock_shared_ptr_spin_lock();  // 1415a6ef6
extern "C" void crt_Unlock_shared_ptr_spin_lock();  // 1415a6efc
extern "C" void sub_141418960(char* a);
extern "C" void* bnet_FixedVector_ctor_8a740(void* self, const unsigned short* first, const unsigned short* last);  // 14138a740
extern "C" unsigned long long bnet_NotificationUser_SendRecord_Locked(char* self, unsigned long long a2);  // 141393c30

namespace {
struct RefBlock {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtrGuard {
    char* ptr;
    RefBlock* rep;

    __forceinline SharedPtrGuard(char* a1) {
        crt_Lock_shared_ptr_spin_lock();
        RefBlock* r = *reinterpret_cast<RefBlock**>(a1 + 0x28);
        if (r) {
            _InterlockedIncrement(&r->uses);
            r = *reinterpret_cast<RefBlock**>(a1 + 0x28);
        }
        ptr = *reinterpret_cast<char**>(a1 + 0x20);
        rep = r;
        crt_Unlock_shared_ptr_spin_lock();
    }

    __forceinline ~SharedPtrGuard() {
        if (rep) {
            if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
                reinterpret_cast<void (*)(RefBlock*)>(rep->vtbl[0])(rep);
                if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                    reinterpret_cast<void (*)(RefBlock*)>(rep->vtbl[1])(rep);
                }
            }
        }
    }
};

struct EventPayload {
    uint16_t w0;
    uint16_t w1;
    uint16_t pad[2];
    char str1[0x30];
    char str2[0x38];
};
}  // namespace

extern "C" void sub_141399c90(char* userRef /* src: GUESS (medium) */, uint16_t packetType /* src: GUESS (medium) */, uint16_t packetFlags /* src: GUESS (medium) */, uint16_t packetCode /* src: GUESS (medium) */) {
    SharedPtrGuard sp(userRef);
    Struct_141399c90_obj* obj = (Struct_141399c90_obj*)sp.ptr;
    if (obj) {
        char* sub = *reinterpret_cast<char**>((char*)((Struct_141399c90_obj_2*)obj)->connection);
        if (sub) {
            bool flag = reinterpret_cast<bool (*)(char*)>(sub_141418960)(sub);
            if (!flag && *(uint8_t*)&obj->isCancelled == 0) {
                EventPayload payload;
                payload.w0 = packetType;
                payload.w1 = packetFlags;
                bnet_FixedVector_ctor_8a740(payload.str1, nullptr, nullptr);
                bnet_FixedVector_ctor_8a740(payload.str2, &packetCode, &packetCode + 1);
                bnet_NotificationUser_SendRecord_Locked((char*)obj, reinterpret_cast<unsigned long long>(&payload));
            }
        }
    }
}
