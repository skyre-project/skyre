// name: hkConvexListAgent3::updateFilter  // src: HAVOK_SDK (between matched neighbours of the same object 0.931; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkConvexListAgent3::updateFilter(hkpAgentEntry *,void *,hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpContactMgr *,hkpConstraintOwner &))
#include "types/hkpContactMgr.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include <windows.h>

namespace {
// Struct_140c31960_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c31960_a2 {
    unsigned char _pad_0[0xB];
    unsigned char flags;  // 0B  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    unsigned char cache[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c31960_a2) == 0x18, "Struct_140c31960_a2 layout");
}
extern "C" void sub_140c9cbb0(char* a, char* b);
// sub_140c31960: conditional vtable-dispatch + record-pack call (size 123)
extern "C" void sub_140c31960(char* unusedArg /* src: GUESS (low) */, Struct_140c31960_a2* object /* src: GUESS (low) */, void* a3, void** ownerRef /* src: GUESS (low) */, hkpCdBody* cdBody, hkpCollisionInput* collisionInput, hkpContactMgr* contactMgr) {
    void* v[7];
    if ((object->flags & 0x20) == 0) {
        void* r = (*(void* (**)(void*))(*(char**)(*ownerRef) + 0x20))(*ownerRef);
        v[4] = cdBody;
        v[5] = collisionInput;
        v[6] = contactMgr;
        v[0] = a3;
        v[1] = ownerRef;
        v[3] = r;
        sub_140c9cbb0((char*)&object->cache, (char*)v);
    }
}
