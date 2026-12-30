// name: bnet::Request::AddSessionToken  // src: GUESS (confidence: high) (session-bound callback: takes a shared_ptr-like `sp` BY VALUE (callee destroys it) and a bool: SP local; bnet::User::GetSession_Locked(sp.ptr, &local); if)
// sub_1413d48b0 -- session-bound callback: takes a shared_ptr-like `sp` BY VALUE (callee destroys it) and a bool:
//   SP local; sub_141305930(sp.ptr, &local);
//   if (local.ptr) { self->+0x21fa0 = sub_141305380(sp.ptr); sub_1413d49e0(self, SP(local) /*callee-destroyed copy*/, 0); }
//   else if (!flag) { self->vfn[0x80](self, 0x3000000000001); self->vfn[0x30](self, str_141b0bc00); }
//   ~local; ~sp.
// SP = {T* ptr; Ctrl* ctrl}, Ctrl = {vtbl; int use@+8; int weak@+0xc}; release: use-- ==1 -> vfn[0] (dispose),
// weak-- ==1 -> vfn[8] (destroy).
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_1413d48b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413d48b0_self {
    unsigned char _pad_0[0x21FA0];
    void* userKey;  // 21FA0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d48b0_self) == 0x21FA8, "Struct_1413d48b0_self layout");
}

namespace {
struct Ctrl {
    void** vt;
    volatile long use;
    volatile long weak;
};
struct SP {
    void* ptr;
    Ctrl* ctrl;
    SP() {}  // left uninitialised: the out-param callee fills it
    SP(const SP& o) : ptr(0), ctrl(0) {
        if (o.ctrl) _InterlockedIncrement(&o.ctrl->use);
        ptr = o.ptr;
        ctrl = o.ctrl;
    }
    ~SP() {
        Ctrl* c = ctrl;
        if (c && _InterlockedExchangeAdd(&c->use, -1) == 1) {
            ((void (*)(Ctrl*))c->vt[0])(c);
            if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
                ((void (*)(Ctrl*))c->vt[1])(c);
        }
    }
};
struct Client {
    void** vt;
};
}

extern "C" void bnet_User_GetSession_Locked_05930(void*, SP*);  // 141305930
extern "C" void* bnet_UserRegistry_FindKey(void*);  // 141305380
extern "C" void AddSessionTokenHeader(Client*, SP, int);  // 1413d49e0
extern "C" char str_141b0bc00[];

extern "C" void sub_1413d48b0(Client* self, SP sp, bool flag) {
    SP local;
    bnet_User_GetSession_Locked_05930(sp.ptr, &local);
    if (local.ptr) {
        ((Struct_1413d48b0_self*)self)->userKey = bnet_UserRegistry_FindKey(sp.ptr);
        AddSessionTokenHeader(self, local, 0);
    } else if (!flag) {
        ((void (*)(Client*, long long))self->vt[0x80 / 8])(self, 0x3000000000001LL);
        ((void (*)(Client*, const char*))self->vt[0x30 / 8])(self, str_SessionTokenRequiredThisAPIRequiresA);
    }
}
