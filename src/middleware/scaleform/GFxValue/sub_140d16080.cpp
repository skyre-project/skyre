// name: GASCFunctionObject::GASCFunctionObject  // src: SCALEFORM_SDK (called from a matched function 0.714, 2 matched callees agree; declared GASCFunctionObject::GASCFunctionObject(GASStringContext *,void (__cdecl*)(GASFnCall const &)))
// sub_140d16080 -- constructor (this, str*, owner): base ctor sub_140d10ff0(this); this->+0x68 = owner;
// vtbl 141a28558; secondary vtable ptr (+0x20) = 141a285e0; then sub_140cf8630(this+0x20, str,
// sub_140d27de0(*str, 7)).  No EH frame in retail.  Returns this.
#include "types/GASCFunctionObject.h"
extern "C" void GASObject_ctor_10ff0(void*, void**);  // 140d10ff0
extern "C" void* GASGlobalContext_GetPrototype(void*, int);  // 140d27de0
extern "C" void GASObject_Set_proto(void*, void*, void*);  // 140cf8630
extern "C" char vtbl_141a28558[];
extern "C" char vtbl_141a285e0[];

extern "C" GASCFunctionObject* sub_140d16080(GASCFunctionObject* self, void** str, void* owner) {
    GASObject_ctor_10ff0(self, str);
    ((void**)self)[0xd] = owner;
    ((void**)self)[0] = vtbl_141a28558;
    ((void**)self)[4] = vtbl_141a285e0;
    void* r = GASGlobalContext_GetPrototype(*str, 7);
    GASObject_Set_proto(&self->objectInterfaceVtable, str, r);
    return self;
}
