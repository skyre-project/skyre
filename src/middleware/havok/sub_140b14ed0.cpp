// name: hkbProxyModifier::Deactivate  // src: COMMONLIB (vtable slot 0x7 of hkbProxyModifier, declared by hkbProxyModifier (CommonLib))
#include "types/hkbProxyModifier.h"
struct RefObj;
extern "C" void* hkbContext_getWorld(void* p);  // 140acae70
extern "C" void hkpWorld_lock(void* p);  // 140b58b50
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpWorld_RemovePhantom(char* self, char* ent);  // 140b56640
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80

struct Opaque_140b14ed0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b14ed0(hkbProxyModifier* self, Opaque_140b14ed0_a2* context /* src: GUESS (medium) */) {
    char* v = (char*)hkbContext_getWorld(context);
    if (v) {
        hkpWorld_lock(v);
        hkpWorld_RemovePhantom(v, (char*)self->phantom);
        RefObj* r = (RefObj*)self->characterProxy;
        if (r) {
            hkReferencedObject_RemoveReference(r);
            self->characterProxy = 0;
        }
        hkpWorld_unlock(v);
        r = (RefObj*)self->phantom;
        if (r) {
            hkReferencedObject_RemoveReference(r);
            self->phantom = 0;
        }
    }
}
