// name: GASObject::SetMemberFlags  // src: SCALEFORM_SDK (slot of a matched vtable 0.591; declared bool GASObject::SetMemberFlags(GASStringContext *,GASString const &,unsigned char))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d14290: vtable predicate(+0x28) on a1; if true, store a4 in temp high byte, call sub_140d13b40(a1+0x18, a3, &temp), return 1; else 0. Always calls sub_140d0be30(&temp).
#include "types/GASObject.h"
#include <windows.h>
#include <stdint.h>

extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASStringHash_GASMember_Set(char* self, void* keyHolder, void* src);  // 140d13b40

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140d14290(GASObject* self, void* stringContext, void* name, unsigned char flags) {
    alignas(8) unsigned char v10_ff[0x20];  // frame_fix: retail frame object propFlags (propFlags), class 20
    typedef unsigned short v10_ff_t;
    v10_ff_t& propFlags = *reinterpret_cast<v10_ff_t*>(v10_ff + 0x0);
    propFlags = 0;
    unsigned char result;
    if (((unsigned char (*)(GASObject*, void*, void*, unsigned short*))self->vtbl->Unk_05)(self, stringContext, name, &propFlags)) {
        ((unsigned char*)&propFlags)[1] = flags;
        GASStringHash_GASMember_Set((char*)&self->members, name, &propFlags);
        result = 1;
    } else {
        result = 0;
    }
    GASValue_dtor((char*)&propFlags);
    return (unsigned int)(unsigned char)(result);
}
