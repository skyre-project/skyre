// name: AttachPhysicsWorldHandlerRecursive  // src: GUESS (confidence: medium) (recurses over node children at +0x118/+0x122, finds a named controller item, and attaches a new hand)
// sub_1404b8340: recursively attaches a PhysicsWorldHandler to matching scene-graph controller
#include "types/BSPSysHavokUpdateModifier.h"
#include "types/NiNode.h"
#include "types/NiObject.h"
#include "types/BSGeometry.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSPSysHavokUpdateModifier;

// Opaque_1404b8340_rtti: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404b8340_rtti;

namespace {
// Struct_1404b8340_prop: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b8340_prop {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x160];
    void* link;  // 168  src: GUESS (low)
};
static_assert(sizeof(Struct_1404b8340_prop) == 0x170, "Struct_1404b8340_prop layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void BSPSysHavokUpdateModifier_SetCollisionObjectHandler(BSPSysHavokUpdateModifier* self, void* newp);  // 140f9dc90

extern "C" char vtbl_1418d8a10[];
extern "C" char DAT_14331f150[];
extern "C" void* DAT_14331f160;
extern "C" char DAT_14331f168[];

namespace {

struct RefTarget {
    void* vtbl;
    volatile long refCount;
};

struct HandlerArg {
    RefTarget* target;
    int32_t value;
};

struct PhysicsWorldHandler {
    void* vtbl;
    RefTarget* target;
    int32_t value;

    static void* operator new(size_t s) noexcept {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*) noexcept {}

    __forceinline PhysicsWorldHandler(RefTarget* t, int32_t v) : vtbl(vtbl_1418d8a10), target(t) {
        if (t) {
            _InterlockedIncrement(&t->refCount);
        }
        target = t;
        value = v;
    }
};

struct ControllerLink {
    ControllerLink* next;
    void* pad08;
    void* item;
};

}  // namespace

extern "C" int sub_1404b8340(NiObject* object /* src: GUESS (medium) */, HandlerArg* handlerInfo /* src: GUESS (medium) */) {
    int res = 0;
    if (!object) {
        return 0;
    }

    BSGeometry* geom = object->AsGeometry();
    if (geom) {
        Struct_1404b8340_prop* prop = (Struct_1404b8340_prop*)geom->AsParticlesGeom();
        if (prop) {
            Opaque_1404b8340_rtti* rtti = (Opaque_1404b8340_rtti*)(*(void* (**)(void*))((uintptr_t)prop->unk00 + 0x10))(prop);
            if (rtti == (void*)NiMeshParticleSystem_ms_RTTI) {
                ControllerLink* link = (ControllerLink*)prop->link;
                if (link) {
                    void* targetName = BSPSysHavokUpdateModifier_HavokUpdateModTagS;
                    BSPSysHavokUpdateModifier* item;  // src: GUESS (confidence: low) (read off the code: item -> BSPSysHavokUpdateModifier*)
                    for (;;) {
                        item = (BSPSysHavokUpdateModifier*)link->item;
                        link = link->next;
                        if (item && (void*)item->name.data == targetName) {
                            break;
                        }
                        if (!link) {
                            return 0;
                        }
                    }
                    void* itemRtti = item->GetRTTI();
                    if (itemRtti == (void*)BSPSysHavokUpdateModifier_ms_RTTI) {
                        PhysicsWorldHandler* h = new PhysicsWorldHandler(handlerInfo->target, handlerInfo->value);
                        BSPSysHavokUpdateModifier_SetCollisionObjectHandler(item, h);
                        return 0;
                    }
                }
            }
        }
        return 0;
    }

    NiNode* node = object->AsNode();
    if (node) {
        uint32_t i = 0;
        uint32_t count = node->children.freeIdx;
        if (count) {
            uintptr_t offset = 0;
            do {
                if (res == 1) {
                    break;
                }
                NiObject* child = (NiObject*)*(void**)(offset + (uintptr_t)node->children.data);
                res = sub_1404b8340(child, handlerInfo);
                ++i;
                offset += 8;
            } while (i < count);
        }
    }
    return res;
}
