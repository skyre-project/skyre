// name: std::vector<0x20>::clear  // src: GUESS (confidence: high) (Clears a vector of 0x20-byte callback entries (invoke fn(arg) if set, zero arg), then resets end=begin)
// Clears a vector of 0x20-byte callback entries (invoke fn(arg) if set, zero arg), then resets end=begin.
extern "C" void sub_141309440(void* self);

namespace {
struct Ent {
    char pad0[0x10];
    void* arg;
    void (*fn)(void*);
};
struct Vec {
    Ent* begin;
    Ent* end;
};
}

extern "C" void sub_141309440(void* self_) {
    Vec* self = (Vec*)self_;
    Ent* end = self->end;
    Ent* p = self->begin;
    if (p == end) {
        self->end = p;
        return;
    }
    do {
        if (p) {
            void (*f)(void*) = p->fn;
            if (f)
                f(p->arg);
            p->arg = 0;
        }
        p++;
    } while (p != end);
    self->end = self->begin;
}
