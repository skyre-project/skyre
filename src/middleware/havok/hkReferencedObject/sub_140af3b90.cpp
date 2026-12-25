// name: Scaleform::Render::RBGenericImpl::DepthStencilBuffer::initSurface  // src: FO4_PDB (Scaleform::Render::RBGenericImpl::DepthStencilBuffer::initSurface, exact hash of the masked bytes, unique on both sides)
// sub_140af3b90: swap owned ref at this+0x58 (AddRef new if non-null, Release old if non-null, store new)
#include "types/hkbStateMachine__StateInfo.h"
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140af3b90(hkbStateMachine__StateInfo* self, char* p) {
    if (p)
        hkReferencedObject_AddReference(p);
    char* old = (char*)self->generator;
    if (old)
        hkReferencedObject_RemoveReference((RefObj*)old);
    *(char**)&self->generator = p;
}
