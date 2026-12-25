// name: hkbVariableBindingSet::findBindingByMemberPath  // src: FO4_PDB (hkbVariableBindingSet::findBindingByMemberPath, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scan 0x28-stride array for the first element whose tagged ptr fails sub_140aa58f0; returns it or nullptr.
#include "types/hkbVariableBindingSet.h"
extern "C" int hkString_strCmp(void* a, void* b);  // 140aa58f0

struct Opaque_140affa70_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned long long* sub_140affa70(hkbVariableBindingSet* self, Opaque_140affa70_a2* memberPath /* name src: FO4_PDB */) {
    int bindingIndex = 0;
    if (self->bindings.size <= 0)
        return nullptr;
    for (long long i = 0;; i += 0x28) {
        unsigned long long* result = (unsigned long long*)(i + (unsigned long long)self->bindings.data);
        if (!hkString_strCmp((void*)(*result & 0xFFFFFFFFFFFFFFFEULL), memberPath))
            return result;
        if (++bindingIndex >= self->bindings.size)
            return nullptr;
    }
}
