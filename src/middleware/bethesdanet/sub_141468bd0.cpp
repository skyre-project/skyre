// name: bnet::SharedState::IsTerminated  // src: GUESS (confidence: medium) (query bnet::SharedState::Lock_141467130 for (obj, cs); return !obj || obj->vf[0x28](obj); leave cs->+0x10 if set)
// sub_141468bd0: query sub_141467130 for (obj, cs); return !obj || obj->vf[0x28](obj); leave cs->+0x10 if set.
extern "C" void bnet_SharedState_Lock_67130(void* self, void* out);  // 141467130
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

extern "C" bool sub_141468bd0(void* state /* src: GUESS (medium) */) {
    struct Out {
        char* obj;
        char* cs;
    };
    Out o;
    bool r;
    try {
        bnet_SharedState_Lock_67130(state, &o);
        if (!o.obj) {
            r = true;
        } else if ((*(unsigned char (**)(void*))(*(char**)o.obj + 0x28))(o.obj)) {
            r = true;
        } else {
            r = false;
        }
        if (o.cs)
            ((void (*)(void*))bnet_CriticalSection_Unlock)(o.cs + 0x10);
    } catch (...) {
        throw;
    }
    return r;
}
