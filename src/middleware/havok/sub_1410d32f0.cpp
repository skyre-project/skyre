// name: hkpHeightFieldAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpHeightFieldAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// Iterates a uint16 index array, dispatching vfunc+0x28 per non-0xFFFF entry, then tail-calls vfunc[0] on self.
#include "types/hkpContactMgr.h"
#include "types/hkpHeightFieldAgent.h"
extern "C" __int64 sub_1410d32f0(hkpHeightFieldAgent* self, __int64 cleanupCtx /* src: GUESS (medium) */) {
    if (self->contactMgr) {
        int i = 0;
        if (self->contactPointId.size > 0) {
            __int64 off = 0;
            do {
                unsigned short w = *(unsigned short*)((char*)self->contactPointId.data + off);
                if (w != 0xFFFF) {
                    hkpContactMgr* obj = self->contactMgr;
                    ((void (*)(void*, unsigned __int64, __int64))(*(hkpContactMgr_vtbl**)obj)->removeContactPointImpl)(obj, w, cleanupCtx);
                }
                ++i;
                off += 2;
            } while (i < self->contactPointId.size);
        }
    }
    return ((__int64 (*)(hkpHeightFieldAgent*, int))(*(const hkpHeightFieldAgent_vtbl**)self)->__vecDelDtor)(self, 1);
}
