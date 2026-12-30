// name: hkbBindable::copyVariablesToMembers  // src: LE_MAP (?copyVariablesToMembers@hkbBindable@@QAEHABVhkbContext@@_N@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140adba30 -- visit this node's head child (+0x10, if count>0) and each entry of the child array (+0x18, count +0x20, stride 0x10)
// via sub_140aff450(child, arg, flag, owner); with flag set only flagged children are visited. Returns whether any child was flagged.
#include "types/hkbVariableBindingSet.h"
#include "types/hkbStateMachine.h"
#include "field_vcall_fixed_strings_ref.h"

namespace {
// Struct_140adba30_e: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140adba30_e {
    unsigned char _pad_0[0x10];
    void* variableBindingSet;  // 10  src: GUESS (medium)
};
}
extern "C" void hkbBindable_cacheBindables(void*);  // 140adbb40
extern "C" void hkpPointToPathConstraintData_setInBodySpace(hkbVariableBindingSet*, void*, bool, void*);  // 140aff450
struct Opaque_140adba30_arg;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140adba30(hkbStateMachine* self, Opaque_140adba30_arg* arg, bool only) {
    if (!(*(char*)&self->areBindablesCached)) hkbBindable_cacheBindables(self);
    hkbVariableBindingSet* h = self->variableBindingSet;
    bool r = false;
    if (h && h->bindings.size > 0) {
        r = (char)h->hasOutputBinding != 0;
        if (!only || h->hasOutputBinding) hkpPointToPathConstraintData_setInBodySpace(h, arg, only, self);
    }
    long long n = self->cachedBindables.size;
    if (n > 0) {
        long long off = 0;
        do {
            char c = F_(char, ((char*)self->cachedBindables.data), 0xc + off);
            r = r | (c != 0);
            if (!only || c) {
                char* e = F_(char*, ((char*)self->cachedBindables.data), off);
                hkpPointToPathConstraintData_setInBodySpace((hkbVariableBindingSet*)(((Struct_140adba30_e*)e)->variableBindingSet), arg, only, e);
            }
            off += 0x10;
            n -= 1;
        } while (n != 0);
    }
    return r;
}
