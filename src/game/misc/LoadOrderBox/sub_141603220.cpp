// name: LoadOrderBox::PropagateFlagToSubobjects  // src: GUESS (confidence: low) (loop over subobjects storing a byte)
// Iterates subobjects [1..count) of self, propagating byte flag via vfunc +0x30 or direct store.
#include "types/LoadOrderBox.h"
#include "types/LoadOrderEntry.h"
#include <windows.h>

namespace {
// Struct_141603220_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141603220_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141603220_unk00) == 0x38, "Struct_141603220_unk00 layout");
}

namespace {
// Struct_141603220_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141603220_ret {
    unsigned char _pad_0[0xE1];
    char unkE1;  // E1
};
static_assert(sizeof(Struct_141603220_ret) == 0xE2, "Struct_141603220_ret layout");
}

extern "C" char* sub_141600750(char* a, char* b);

typedef __int64 (*ApplyFn)(void* obj, unsigned int v);

extern "C" __int64 sub_141603220(LoadOrderBox* self, char flag /* src: GUESS (low) */) {
    unsigned i = 1;  // src: GUESS (medium) loop index over subobjects
    Struct_141603220_ret* ret;  // src: GUESS (low)
    for (; i < self->entries.size; ++i) {
        LoadOrderEntry* subobj = (LoadOrderEntry*)*(char**)((char*)(*(void**)&self->entries) + 8 * (unsigned long long)i);  // src: GUESS (medium)
        ApplyFn propagate = *(ApplyFn*)((*(Struct_141603220_unk00 **)subobj))->unk30;  // src: GUESS (medium)
        if ((void*)propagate == (void*)sub_141600750) {
            // default handler: store the flag straight into the subobject's state byte
            ret = (Struct_141603220_ret *)subobj->content;
            ret->unkE1 = flag;
        } else {
            ret = (Struct_141603220_ret*)propagate(subobj, (unsigned char)flag);
        }
    }
    return (__int64)ret;  // src: GUESS (low)
}
