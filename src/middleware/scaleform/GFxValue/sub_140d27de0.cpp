#include "types/GASString.h"
#include "types/GASGlobalContext.h"
// name: GASGlobalContext::GetPrototype  // src: GUESS (confidence: medium) (finds a builtin class in the table at +0x500, registers it when it is not there and returns its prototype)
// sub_140d27de0 -- cached lookup with on-miss fill: p = map_find(this+0x500, &key);
// if (!p) { fill(this, this + (key+2)*8); p = map_find(this+0x500, &key); if (!p) return 0; } return *p.
// (key's address is its own param home slot, hence the by-address use of the int parameter.)

extern "C" unsigned long long* GHash_int_Get(void*, int*);  // 140d273e0
extern "C" void GASGlobalContext_ResolveFunctionName(void*, void*);  // 140d2def0

extern "C" unsigned long long sub_140d27de0(GASGlobalContext* self, int key) {
    long long k = key;
    unsigned long long* p = GHash_int_Get(&self->Prototypes, &key);
    if (p == 0) {
        GASGlobalContext_ResolveFunctionName(self, &((GASString*)self)[(k + 2)]);
        p = GHash_int_Get(&self->Prototypes, &key);
        if (p == 0)
            return 0;
    }
    return *p;
}
