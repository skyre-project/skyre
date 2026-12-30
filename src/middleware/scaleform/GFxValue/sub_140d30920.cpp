// name: GFxCharacterHandle::~GFxCharacterHandle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.658; declared GFxCharacterHandle::~GFxCharacterHandle(void))
// sub_140d30920 -- drop one reference on each of three held objects (+0x20, +0x18, +0x10);
// the object is released with sub_140d0a7e0 when its count reaches zero.
#include "types/Struct_140d30470.h"
#include "types/GFxCharacterHandle.h"
extern "C" void GASStringNode_ReleaseNode(void*);  // 140d0a7e0
extern "C" void sub_140d30920(GFxCharacterHandle* p) {
    Struct_140d30470* a = (Struct_140d30470*)p->OriginalName;
    if (--*(unsigned int*)&a->refCount == 0) GASStringNode_ReleaseNode(a);
    Struct_140d30470* b = (Struct_140d30470*)p->NamePath;
    if (--*(unsigned int*)&b->refCount == 0) GASStringNode_ReleaseNode(b);
    Struct_140d30470* c = (Struct_140d30470*)p->Name;
    if (--*(unsigned int*)&c->refCount == 0) GASStringNode_ReleaseNode(c);
}
