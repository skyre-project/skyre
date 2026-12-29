// name: bnet::NotificationUser::OnConnected  // src: GUESS (confidence: low) (handles the answer of the connection request: makes the socket connection when it was good, else retries)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141393710_ctl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141393710_ctl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141393710_ctl) == 0x10, "Struct_141393710_ctl layout");
}

namespace {
// Struct_141393710_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141393710_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_141393710_a1) == 0x30, "Struct_141393710_a1 layout");
}

namespace {
// Struct_141393710_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141393710_a2 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;                    // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x21F];
    long long unk238;  // 238
};
static_assert(sizeof(Struct_141393710_a2) == 0x240, "Struct_141393710_a2 layout");
}

namespace {
// Struct_141393710_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141393710_t {
    unsigned char _pad_0[0x78];
    long long unk78;  // 78
    unsigned char _pad_80[0x8];
    long long unk88;                    // 88
    unsigned char unk90;                // 90
    unsigned char _pad_91[0x21F];
    long long unk2B0;  // 2B0
};
static_assert(sizeof(Struct_141393710_t) == 0x2B8, "Struct_141393710_t layout");
}

namespace {
// Struct_141393710_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141393710_v6 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x28];
    unsigned char unk48;                // 48
    char unk49;                         // 49
    unsigned char _pad_4A[0x6];
};
static_assert(sizeof(Struct_141393710_v6) == 0x50, "Struct_141393710_v6 layout");
}

namespace {
// Struct_141393710_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141393710_v7 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_141393710_v7) == 0xC, "Struct_141393710_v7 layout");
}

extern "C" void sub_141398960(void* a, void* b, void* c);
extern "C" void sub_141398790(void* a, void* b, void* c);
extern "C" void bnet_Connection_Touch(void* a);  // 14139adf0
extern "C" void std_shared_ptr_dtor_08d70(void* a, void* b);  // 141308d70
extern "C" void FixedString_FixedString_Copy_91af0(void* dst, void* src);  // 141391af0

namespace {
struct CtrlRef {
    void* obj;
    volatile long* ctrl;
    ~CtrlRef() {
        volatile long* p = ctrl;
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1) {
                (**(void (***)(void*))p)((void*)p);
                if (_InterlockedExchangeAdd((volatile long*)((char*)p + 0xC), -1) == 1)
                    (*(void (**)(void*))(*(char**)p + 8))((void*)p);
            }
        }
    }
};
}

// Ref-counted request dispatch: resolves/acquires an object from a1 and forwards a2 into a1[5].
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141393710(Struct_141393710_a1* self /* src: GUESS (medium) */, Struct_141393710_a2* object /* src: GUESS (low) */) {
    if (object->unk10 == 0) {
        CtrlRef ctrlRef;
        ctrlRef.obj = 0;
        ctrlRef.ctrl = 0;
        {
            volatile Struct_141393710_ctl* ctl = (Struct_141393710_ctl*)self->unk18;
            long useCount;
            bool got = false;
            if (ctl && (useCount = *(volatile long*)ctl->unk08) != 0) {
                while (useCount != _InterlockedCompareExchange((volatile long*)ctl->unk08, useCount + 1, useCount)) {
                    useCount = *(volatile long*)ctl->unk08;
                    if (!useCount) goto fail;
                }
                got = true;
            }
        fail:
            if (got) {
                ctrlRef.obj = self->unk10;
                ctrlRef.ctrl = (volatile long*)self->unk18;
            }
        }
        Struct_141393710_v6* owner = (Struct_141393710_v6*)ctrlRef.obj;
        if (owner) {
            if (!owner->unk49 || owner->unk48) {
                bnet_Connection_Touch(owner);
                sub_141398960(self, &ctrlRef, owner);
                sub_141398790(self, &ctrlRef, owner);
                owner->unk48 = 1;
                struct {
                    void* a;
                    void* b;
                } copy;
                copy.a = 0;
                copy.b = 0;
                Struct_141393710_v7* unk08 = (Struct_141393710_v7*)self->unk08;
                if (unk08) {
                    _InterlockedIncrement((volatile long*)&unk08->unk08);
                    unk08 = (Struct_141393710_v7*)self->unk08;
                }
                copy.a = self->unk00;
                copy.b = unk08;
                std_shared_ptr_dtor_08d70(owner->unk18, &copy);
            }
        } else {
            object->unk10 = 0x2000000000013LL;
        }
    }
    Struct_141393710_t* t = (Struct_141393710_t*)self->unk28;
    t->unk78 = object->unk00;
    t->unk88 = object->unk10;
    FixedString_FixedString_Copy_91af0(&t->unk90, &object->unk18);
    t->unk2B0 = object->unk238;
    char* obj = self->unk28;
    return (*(long long (**)(void*))(*(char**)obj + 8))(obj);
}
