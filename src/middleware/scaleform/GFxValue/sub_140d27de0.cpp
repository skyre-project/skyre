#include "types/GASString.h"
// name: GASGlobalContext::GetPrototype  // src: GUESS (confidence: medium) (finds a builtin class in the table at +0x500, registers it when it is not there and returns its prototype)
// sub_140d27de0 -- cached lookup with on-miss fill: p = map_find(this+0x500, &key);
// if (!p) { fill(this, this + (key+2)*8); p = map_find(this+0x500, &key); if (!p) return 0; } return *p.
// (key's address is its own param home slot, hence the by-address use of the int parameter.)

namespace {
// Struct_140d27de0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140d27de0_self {
    unsigned char _pad_0[0x500];
    unsigned char Prototypes[0x8];  // 500  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d27de0_self) == 0x508, "Struct_140d27de0_self layout");
}
extern "C" unsigned long long* GHash_int_Get(void*, int*);  // 140d273e0
extern "C" void GASGlobalContext_ResolveFunctionName(void*, void*);  // 140d2def0

extern "C" unsigned long long sub_140d27de0(Struct_140d27de0_self* self, int key) {
    long long k = key;
    unsigned long long* p = GHash_int_Get(&self->Prototypes, &key);
    if (p == 0) {
        GASGlobalContext_ResolveFunctionName(self, (char*)&((GASString*)self)[(k + 2)]);
        p = GHash_int_Get(&self->Prototypes, &key);
        if (p == 0)
            return 0;
    }
    return *p;
}
