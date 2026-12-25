// name: bnet::Callback::~Callback_FunctionOnly_1412c85e0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_1412c85e0: if (s->fn) { r = s->fn(s->arg); s->arg = 0; return r; } else { s->arg = 0; return 0; }
namespace {
struct CbSlot {
    char pad[8];
    void* arg;                          // +0x08
    void* (*fn)(void*);                 // +0x10
};
}

extern "C" void* sub_1412c85e0(CbSlot* s) {
    void* result;
    try {
        if (s->fn) {
            result = s->fn(s->arg);
            s->arg = 0;
        } else {
            s->arg = 0;
            result = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
