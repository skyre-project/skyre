// name: hkpPhysicsData::findRigidBodyByName  // src: HAVOK_SDK (similar code, object vote 0.829; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpRigidBody * hkpPhysicsData::findRigidBodyByName(char const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba1be0: scan nested pointer arrays; return first entry with masked +0xB0 ptr where sub_140aa5930 fails, else 0
#include "types/hkpRigidBody.h"
#include "types/hkpPhysicsData.h"
#include "types/hkpPhysicsSystem.h"
extern "C" int hkString_strCasecmp(const char* a, const char* b);  // 140aa5930

extern "C" hkpRigidBody* sub_140ba1be0(hkpPhysicsData* self, const char* name) {
    int systemIndex = 0;
    if (self->systems.size <= 0)
        return nullptr;
    for (ptrdiff_t i = 0;; i += 8) {
        int index = 0;
        hkpPhysicsSystem* physicsSystem = *(hkpPhysicsSystem**)(i + (long long)self->systems.data);
        if (physicsSystem->rigidBodies.size > 0) {
            ptrdiff_t offset = 0;
            while (1) {
                hkpRigidBody* rigidBody = *(hkpRigidBody**)(offset + (char*)physicsSystem->rigidBodies.data);
                if (((unsigned __int64)rigidBody->name._data & 0xFFFFFFFFFFFFFFFEull) != 0 && !hkString_strCasecmp((const char*)((unsigned __int64)rigidBody->name._data & 0xFFFFFFFFFFFFFFFEull), name)) {
                    return rigidBody;
                }
                ++index;
                offset += 8;
                if (index >= physicsSystem->rigidBodies.size)
                    break;
            }
        }
        if (++systemIndex >= self->systems.size)
            return nullptr;
    }
}
