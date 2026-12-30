// name: GFxValue::ObjectInterface::VisitElements_Visitor_Visit  // src: GUESS (confidence: low) (turns an element into a GFxValue, calls the visitor's slot 1 and releases the value)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf8ac0: fill local via sub_140cf3700, vcall [a1+0x18]->+8, return flags>>6 (or sub_140cf6e60 if bit6)
#include <stddef.h>

namespace {
// Struct_140cf8ac0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf8ac0_a1 {
    unsigned char _pad_0[0x8];
    void* movieRoot;                        // 08  src: GUESS (medium)
    void* environment;                        // 10  src: GUESS (medium)
    void* visitor;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf8ac0_a1) == 0x20, "Struct_140cf8ac0_a1 layout");
}
// GFxValue {ObjectInterface* +0, type flags +8, value union +0x10} = 0x18 (retail rsp+0x20..0x38): sub_140cf3700 stores
// the converted value at +0x10 (bool / double / string / object pointer) and sub_140cf6e60 releases it from +0x10.
// Was {v, f} = 0x10 with nothing above it but the saved registers -> the value landed in this frame's saved rbx/rsi.
struct Out {
    long long v;
    unsigned int f;
    unsigned int pad;
    long long value;
};
static_assert(sizeof(Out) == 0x18 && offsetof(Out, value) == 0x10, "GFxValue layout");
extern "C" void GFxMovieRoot_ASValue2GFxValue(void* a, void* b, void* c, Out* out);  // 140cf3700
extern "C" char GFxValue_ReleaseManagedValue(Out* out);  // 140cf6e60
extern "C" char sub_140cf8ac0(Struct_140cf8ac0_a1* self, long long** namePtr, char* source);

extern "C" char sub_140cf8ac0(Struct_140cf8ac0_a1* self /* src: GUESS (medium) */, long long** namePtr /* src: GUESS (medium) */, char* source /* src: GUESS (medium) */) {
    Out o;
    o.v = 0;
    void* p = self->environment;
    void* q = self->movieRoot;
    o.f = 0;
    GFxMovieRoot_ASValue2GFxValue(q, p, source, &o);
    void* obj = self->visitor;
    (*(void (**)(void*, long long, Out*))(*(char**)obj + 8))(obj, **namePtr, &o);
    unsigned int result = o.f >> 6;
    if (o.f & 0x40)
        result = (result & 0xFFFFFF00u) | (unsigned char)GFxValue_ReleaseManagedValue(&o);
    return result;
}
