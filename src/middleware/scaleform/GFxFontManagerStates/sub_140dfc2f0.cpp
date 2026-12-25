// name: GFxFontManagerStates::GetStateAddRef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.777; declared GFxState * GFxFontManagerStates::GetStateAddRef(GFxState::StateType)const)
// sub_140dfc2f0: dispatch on id (0x13/0x15/0x14/3) -> release-if-nonnull field, else tail-call vfunc+0x18 on a1[0x28]
#include "types/GVClass_141a2ac28.h"
#include <stddef.h>
#include <stdint.h>

extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0

extern "C" long long sub_140dfc2f0(GVClass_141a2ac28* self /* src: GUESS (medium) */, int id /* src: GUESS (medium) */) {
    long long value;  // src: GUESS (medium)
    if (id == 0x13) {
        value = self->unk08;
        if (value) {
            RefCountImpl_AddRef((void*)value);  // src: GUESS (low)
            value = self->unk08;
        }
    } else if (id == 0x15) {
        value = *(uint64_t*)&(*(uint32_t*)&self->unk10);
        if (value) {
            RefCountImpl_AddRef((void*)value);  // src: GUESS (low)
            value = *(uint64_t*)&(*(uint32_t*)&self->unk10);
        }
    } else if (id == 0x14) {
        value = (long long)((self->unk18));
        if (value) {
            RefCountImpl_AddRef((void*)value);  // src: GUESS (low)
            value = (long long)((self->unk18));
        }
    } else if (id == 3) {
        value = (long long)((self->unk20));
        if (value) {
            RefCountImpl_AddRef((void*)value);  // src: GUESS (low)
            value = (long long)((self->unk20));
        }
    } else {
        // Fallback: forward to the object held at +0x28 through its vtable slot 3.
        char* obj = (char*)(self->unk28);  // src: GUESS (low)
        return (*(long long (**)(void*))(*(char**)obj + 0x18))(obj);
    }
    return value;  // src: GUESS (low)
}
