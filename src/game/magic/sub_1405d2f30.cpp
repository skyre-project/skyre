// name: MagicTarget::FindEffectByID  // src: GUESS (confidence: medium) (stack functor holds id and result; walks list from vfunc +0x38 calling slot 1 per node until it stop)
// Stack functor walk over the list from vfunc +0x38: calls functor slot 1 per node while it returns 1; returns functor result qword.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405d2f30_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d2f30_node {
    long long activeEffect;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d2f30_node) == 0x10, "Struct_1405d2f30_node layout");
}

extern "C" char DAT_1418f8e70[];
extern "C" unsigned int FindActiveEffectByIDFunctor_Accept(char* a, char* b);  // 1405d3fb0

namespace {
struct Eff {
    void** vt;
    short id;
    char pad[6];
    long long res;
    ~Eff() {}
};
}

extern "C" long long sub_1405d2f30(char* self /* src: GUESS (high) */, short id /* src: GUESS (medium) */) {
    Eff functor;  // src: GUESS (medium) stack functor object passed to the callback
    functor.vt = (void**)FindActiveEffectByIDFunctor_vftable;
    functor.id = id;
    functor.res = 0;
    Struct_1405d2f30_node* node = (Struct_1405d2f30_node*)(*(long long* (**)(char*))(*(char**)self + 0x38))(self);  // src: GUESS (medium) list head from vfunc +0x38
    if (node) {
        int cont = node->activeEffect != 0;  // src: GUESS (medium) loop continue flag from callback result
        do {
            if (cont != 1)
                break;
            long long val = node->activeEffect;  // src: GUESS (low) list node payload passed to the callback
            cont = ((unsigned int (*)(void*, long long))((void**)functor.vt)[1])(&functor, val);
            node = (Struct_1405d2f30_node*)node->next;
        } while (node);
    }
    return functor.res;
}
