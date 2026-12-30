// name: bnet::Network::StartRequest  // src: GUESS (confidence: high) (this, out, arg): if the engine-state flag word (sub_1412fc5f0()->+0x1a70->+0xb960) is > 2 just default-init `out`)
// sub_1413485b0 -- (this, out, arg): if the engine-state flag word (sub_1412fc5f0()->+0x1a70->+0xb960)
// is > 2 just default-init `out` (sub_1412ed570); otherwise builds an owned handle H
// {obj, deleter} via sub_1413e5690(&H, arg, this->+0xb650, this+0x740, 0), initialises `out`
// from H.obj+0x18 (or null), then MOVES H into a temp and passes it to the sink functor at
// this+0x10 (vtable slot 0). H keeps a destructor (calls deleter when still owned) -> -2 frame
// and EH nops. (Retail additionally unwinds `out` = bnet::AsyncOperationProxy via sub_1412ed610
// if the sink throws and keeps a dword EH flag at [rsp+0x20]; not modelled -- try/catch scored worse.)

namespace {
// Struct_1413485b0_unk1A70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413485b0_unk1A70 {
    unsigned char _pad_0[0xB960];
    unsigned int unkB960;  // B960
};
static_assert(sizeof(Struct_1413485b0_unk1A70) == 0xB964, "Struct_1413485b0_unk1A70 layout");
}

namespace {
// Struct_1413485b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413485b0_obj {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413485b0_obj) == 0x20, "Struct_1413485b0_obj layout");
}

namespace {
// Struct_1413485b0_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413485b0_g {
    unsigned char _pad_0[0x1A70];
    Struct_1413485b0_unk1A70* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413485b0_g) == 0x1A78, "Struct_1413485b0_g layout");
}

namespace {
// Struct_1413485b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413485b0_self {
    unsigned char _pad_0[0x10];
    void* jobQueue;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x728];
    unsigned char httpSession[0xAF10];       // 740  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unkB650;                      // B650
};
static_assert(sizeof(Struct_1413485b0_self) == 0xB658, "Struct_1413485b0_self layout");
}
extern "C" {
void* bnet_GetGlobalContext(void);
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

extern "C" void* sub_1413485b0(Struct_1413485b0_self* self, void* out, void* arg) {
    Struct_1413485b0_g* g = (Struct_1413485b0_g*)bnet_GetGlobalContext();
    if (g->network->unkB960 > 2) {
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(out);
        return out;
    }
    Owned h;
    bnet_MakeWinHttpRequest(&h, arg, self->unkB650, &self->httpSession, 0);
    bnet_AsyncOperationProxy_ctor_ed4b0(out, h.obj ? (char*)(h.obj)->unk18 : 0);
    Moved m;
    m.obj = h.obj;
    m.fn = h.fn;
    h.obj = 0;
    h.fn = 0;
    typedef void (*SinkFn)(void*, Moved*);
    (*(SinkFn*)self->jobQueue)(&self->jobQueue, &m);
    return out;
}
