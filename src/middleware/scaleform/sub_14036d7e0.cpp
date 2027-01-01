// name: GraphVarTypeQuery::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of GraphVarTypeQuery; destroys the object and frees it when bit 0 of the flags is set)
// sub_14036d7e0: scalar deleting dtor thunk (dtor, then sized free if flags&1), returns this.
#include "types/_A0xdd5aeebc__GraphVarTypeQuery.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" _A0xdd5aeebc__GraphVarTypeQuery* sub_14036d7e0(_A0xdd5aeebc__GraphVarTypeQuery* self, unsigned flags) {
    self->Destruct_140bdc810();
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x28);
    return self;
}
