// name: bnet::NotificationUser::OnResponse_Callback  // src: GUESS (confidence: low) (copies the callback's parameters and calls the handler with a reference to the user)
#include <intrin.h>

namespace {
// Struct_141396520_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141396520_p {
    unsigned char _pad_0[0x18];
    char* session;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141396520_p) == 0x20, "Struct_141396520_p layout");
}

namespace {
// Struct_141396520_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141396520_ctrl {
    unsigned char _pad_0[0x8];
    unsigned char useCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141396520_ctrl) == 0x10, "Struct_141396520_ctrl layout");
}

namespace {
// Struct_141396520_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141396520_self {
    unsigned char _pad_0[0x8];
    void* weakOwner;                        // 08  src: GUESS (low)
    Struct_141396520_ctrl* ctrl;       // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141396520_self) == 0x18, "Struct_141396520_self layout");
}

extern "C" void* bnet_CallbackParams_CallbackParams_CopyResponse(char* a, void* b);  // 141390170
extern "C" void sub_141397b40(void* a, void* b);
extern "C" void* bnet_Response_dtor(void* a);  // 141390aa0
extern "C" unsigned long long bnet_Session_GetNotifications(char* a);  // 141308a40

namespace {
struct Locked {
    void* p;
    char* cb;
    __forceinline ~Locked() {
        if (cb) {
            if (_InterlockedExchangeAdd((volatile long*)(cb + 8), -1) == 1) {
                void** vt = *(void***)cb;
                ((void (*)(void*))vt[0])(cb);
                if (_InterlockedExchangeAdd((volatile long*)(cb + 0xC), -1) == 1) {
                    ((void (*)(void*))vt[1])(cb);
                }
            }
        }
    }
};
}

// weak_ptr-style lock of self, run callbacks on the locked object, release, then finish via sub_141390aa0
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141396520(Struct_141396520_self* self, void* source /* src: GUESS (medium) */) {
    char buf[0xA38];
    void* copiedResponse = bnet_CallbackParams_CallbackParams_CopyResponse(buf, source);
    {
        Locked L;
        L.p = 0;
        L.cb = 0;
        Struct_141396520_ctrl* ctrl = self->ctrl;
        if (ctrl) {
            int v = *(volatile int*)&ctrl->useCount;
            while (v) {
                int o = _InterlockedCompareExchange((volatile long*)&ctrl->useCount, v + 1, v);
                if (o == v) {
                    L.p = self->weakOwner;
                    L.cb = (char*)ctrl;
                    break;
                }
                v = o;
            }
        }
        if (L.p) {
            sub_141397b40((void*)bnet_Session_GetNotifications(((Struct_141396520_p*)L.p)->session), copiedResponse);
        }
    }
    return bnet_Response_dtor(copiedResponse);
}
