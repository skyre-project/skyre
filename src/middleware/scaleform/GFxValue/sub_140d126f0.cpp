// name: GASObjectInterface::FindOwner  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.685; declared GASObject * GASObjectInterface::FindOwner(GASStringContext *,GASString const &))
// sub_140d126f0: walk linked list at node+0x10 with vcall[+0x48] predicate; return node-0x20 on match, else null
#include "types/GASStringContext.h"
#include "types/GASString.h"
#include "types/GASObjectInterface.h"
#include "types/GASObject.h"

extern "C" GASObject* sub_140d126f0(GASObjectInterface* v, GASStringContext* stringContext, GASString* name) {
    if (!v)
        return nullptr;
    while (!(*(unsigned char (**)(void*, void*, void*, int))(*(char**)v + 0x48))(v, stringContext, name, 0)) {
        GASObject* n = (GASObject*)(char*)v->pProto;
        v = (GASObjectInterface*)(n ? (char*)&n->objectInterfaceVtable : 0);
        if (!v)
            return nullptr;
    }
    return (GASObject*)(v ? (char*)v - 0x20 : 0);
}
