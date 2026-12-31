// bhkRigidBodyCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRigidBodyCinfo.h
#include "types/bhkRigidBodyCinfo.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];  // the allocator of Havok's containers
extern "C" hkpRigidBodyCinfo* SKD_MAY_THROW(140b69bd0)(hkpRigidBodyCinfo* self) throw(...);  // hkpRigidBodyCinfo::hkpRigidBodyCinfo

namespace rigid_body_cinfo {
struct Properties {  // hkArray
    void* data;
    int size;
    int capacityAndFlags;
    __forceinline Properties() : data(nullptr), size(0), capacityAndFlags(0x80000000) {}
    ~Properties() {
        size = 0;
        if (capacityAndFlags >= 0) ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(data, (capacityAndFlags & 0x3FFFFFFF) * (int)sizeof(void*));
    }
};
struct HavokCinfo : hkpRigidBodyCinfo {
    __forceinline HavokCinfo() { SKD_MAY_THROW(140b69bd0)(this); }
};

// bhkRigidBodyCinfo (types/bhkRigidBodyCinfo.h) with its bases as their constructors see them.
struct WorldObjectCinfo {
    unsigned collisionFilterInfo;
    hkpShape* shape;
    unsigned char broadPhaseType;
    Properties properties;

    __forceinline WorldObjectCinfo() {
        collisionFilterInfo = 0;
        shape = nullptr;
        broadPhaseType = 1;
    }
};
struct EntityCinfo : WorldObjectCinfo {
    signed char collisionResponse;
    unsigned short contactPointCallbackDelay;

    __forceinline EntityCinfo() {
        collisionResponse = 1;
        contactPointCallbackDelay = 0xFFFF;
    }
};
struct Cinfo : EntityCinfo {
    HavokCinfo hk;

    Cinfo();
};
static_assert(sizeof(Cinfo) == sizeof(bhkRigidBodyCinfo) && offsetof(Cinfo, properties) == offsetof(bhkRigidBodyCinfo, properties) &&
              offsetof(Cinfo, hk) == offsetof(bhkRigidBodyCinfo, hk), "bhkRigidBodyCinfo layout");

// sub_141055d90  name: bhkRigidBodyCinfo::bhkRigidBodyCinfo  // src: LE_MAP (??0bhkRigidBodyCinfo@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.6 above the next one)
Cinfo::Cinfo() {
    SKD_FN(141055d90);
    hk.maxLinearVelocity = 100.0f;
    hk.maxAngularVelocity = 31.415901f;
    hk.qualityType = -1;
}
}  // namespace rigid_body_cinfo
