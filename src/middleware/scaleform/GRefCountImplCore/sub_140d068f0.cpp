// name: GFxResourceKey::GFxResourceKey  // src: SCALEFORM_SDK (called from a matched function 0.800; declared GFxResourceKey::GFxResourceKey(GFxResourceKey const &))
// sub_140d068f0: if src->a non-null, call virtual slot 1 on it with src->b; then copy pair src to *dst and return dst.
struct Pair_140d068f0 {
    void* a;
    void* b;
};

extern "C" Pair_140d068f0* sub_140d068f0(Pair_140d068f0* self, Pair_140d068f0* object /* src: GUESS (low) */) {
    void* o = object->a;
    if (o) {
        (*(void (**)(void*, void*))(*(char**)o + 8))(o, object->b);
    }
    self->a = object->a;
    self->b = object->b;
    return self;
}
