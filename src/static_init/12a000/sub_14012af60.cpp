// name: MarketplaceEvent::make_EventHandlerEnabler_RefCountBlock::MakeEventHandlerEnabler  // src: GUESS (confidence: medium) (installs _Ref_count_obj vtable, sets use/weak counts to 1, constructs Handler in place, then calls t)
// sub_14012af60 -- control-block constructor for a shared MarketplaceEvent handler
// (std::_Ref_count_obj<make_EventHandlerEnabler>): sets use/weak counts to 1, installs the
// vtable, then constructs the handler object in place at +0x10 = { int key; std::function fn
// (0x38-byte inline storage + impl pointer, at +0x18/+0x50) } by cloning the supplied
// callable through two temporaries (clone-to-temp, clone-to-temp, clone-into-object), makes
// one more clone for the registration call sub_1415e4910(key, &clone, priority, handler)
// and destroys the two temporaries (vtable slot 4; deallocates when not stored inline).
// Returns the control block.

struct Callable {
    void** vtbl;
};

struct Func {
    char      inl[0x38];
    Callable* impl;
};

struct Handler {
    int  key;
    int  pad;
    Func fn;
};

struct ControlBlock {
    void* vtbl;
    int   uses;
    int   weaks;
    Handler obj;
};

extern "C" char vtbl_141b59768[];   // _Ref_count_obj<MarketplaceEvent::make_EventHandlerEnabler>

extern "C" void RegisterEventCallbackIfReady(int key, Func* fn, int prio, Handler* h);  // 1415e4910

typedef Callable* (*CloneFn)(Callable*, void*);
typedef void (*DestroyFn)(Callable*, bool);

extern "C" ControlBlock* sub_14012af60(ControlBlock* cb, int* key, Func* src, int* prio)
{
    try {
        cb->uses = 1;
        cb->weaks = 1;
        cb->vtbl = vtbl_141b59768;
        Handler* h = &cb->obj;

        Func t1;
        t1.impl = 0;
        if (src->impl != 0)
            t1.impl = ((CloneFn)src->impl->vtbl[0])(src->impl, t1.inl);

        int p = *prio;
        int k = *key;

        Func t2;
        t2.impl = 0;
        if (t1.impl != 0)
            t2.impl = ((CloneFn)t1.impl->vtbl[0])(t1.impl, t2.inl);

        h->key = k;
        h->fn.impl = 0;
        if (t2.impl != 0)
            h->fn.impl = ((CloneFn)t2.impl->vtbl[0])(t2.impl, h->fn.inl);

        Func t3;
        t3.impl = 0;
        if (h->fn.impl != 0)
            t3.impl = ((CloneFn)h->fn.impl->vtbl[0])(h->fn.impl, t3.inl);
        RegisterEventCallbackIfReady(h->key, &t3, p, h);

        if (t2.impl != 0)
            ((DestroyFn)t2.impl->vtbl[4])(t2.impl, t2.impl != (Callable*)t2.inl);
        if (t1.impl != 0)
            ((DestroyFn)t1.impl->vtbl[4])(t1.impl, t1.impl != (Callable*)t1.inl);
        return cb;
    } catch (...) {
        throw;
    }
}
