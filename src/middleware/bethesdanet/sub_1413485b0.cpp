// name: bnet::Network::StartRequest  // src: GUESS (confidence: high) (this, out, arg): if the engine-state flag word (sub_1412fc5f0()->+0x1a70->+0xb960) is > 2 just default-init `out`)
// Starts a web request and puts it among the requests that wait; once the library is ending, `out` stays empty.

#include "bnet_service.h"

namespace {
// Struct_1413485b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413485b0_obj {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413485b0_obj) == 0x20, "Struct_1413485b0_obj layout");
}

extern "C" {
Engine* bnet_GetGlobalContext();
void bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void* out);
void bnet_AsyncOperationProxy_ctor_ed4b0(void* out, void* p);
void bnet_MakeWinHttpRequest(void* h, void* arg, void* a, void* b, int c);
}

namespace {
struct Owned {
    Struct_1413485b0_obj* obj;
    void (*fn)(void*);
    ~Owned() {
        if (fn) fn(obj);
    }
};
struct Moved {
    void* obj;
    void (*fn)(void*);
};
}

extern "C" void* sub_1413485b0(Client* self, void* out, void* arg) {
    if ((unsigned)bnet::ServiceOf(bnet_GetGlobalContext())->state > (unsigned)bnet::ServiceState::kEndingProcessors) {
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(out);
        return out;
    }
    Owned h;
    bnet_MakeWinHttpRequest(&h, arg, self->requestQueues, &self->unk0740, 0);
    bnet_AsyncOperationProxy_ctor_ed4b0(out, h.obj ? (char*)(h.obj)->unk18 : 0);
    Moved m;
    m.obj = h.obj;
    m.fn = h.fn;
    h.obj = 0;
    h.fn = 0;
    typedef void (*SinkFn)(void*, Moved*);
    (*(SinkFn*)self->vtbls[2])(&self->vtbls[2], &m);
    return out;
}
