// _Fac_node: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/_Fac_node.h
#include "types/_Fac_node.h"
#include "polymorphic_object.h"
// sub_1415a6cec: ~_Fac_node -- calls this->+8 vtbl[2]; if non-null, calls result vtbl[0](result,1)
namespace {
}

// sub_1415a6cec  name: _Fac_node::~_Fac_node  // src: GUESS (confidence: medium) (Destructor-style: releases child node via vtbl[2], then deletes the returned object with vtbl[0]1; t)
// sub_1415a6cec: ~_Fac_node -- calls this->+8 vtbl[2]; if non-null, calls result vtbl[0](result,1)
void* _Fac_node::Destruct_1415a6cec() {
    SKD_FN(1415a6cec);
    _Fac_node* self = this;
    try {
        char* child = (char*)self->unk08;  // src: GUESS (medium)
        void* released = (*(void* (**)(void*))(*(char**)child + 0x10))(child);  // src: GUESS (low)
        if (released)
            return ((PolymorphicObject*)released)->DeletingDtor(1);
        return released;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
