// name: hkpBvTreeAgent::updateShapeCollectionFilter  // src: LE_MAP (matching code,  vtable slot 0x8 of hkpBvTreeAgent)
// sub_140c7d670: after the collision filter changed, walks the agent's children (one per shape key of body B's
// container): a child the filter now allows gets an agent from the dispatcher if it had the null agent, or is told to
// update its own children; a child the filter now rejects has its agent cleaned up and replaced by the null agent.
#include "types/hkpBvTreeAgent.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionDispatcher.h"

namespace {
struct Struct_140c7d670_childAgent {  // hkpCollisionAgent
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void cleanup(void* constraintOwner);  // 38
    virtual void updateShapeCollectionFilter(const hkpCdBody* bodyA, const hkpCdBody* bodyB, const void* input, void* constraintOwner);  // 40
};

struct Struct_140c7d670_partner {  // hkpBvTreeAgent::hkpBvAgentEntryInfo
    unsigned int key;  // 00 the child's shape key
    unsigned char _pad_4[0x4];
    Struct_140c7d670_childAgent* agent;  // 08
};
static_assert(sizeof(Struct_140c7d670_partner) == 0x10, "Struct_140c7d670_partner layout");

struct Struct_140c7d670_shape;

struct Struct_140c7d670_container {  // hkpShapeContainer
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual const Struct_140c7d670_shape* getChildShape(unsigned int key, void* buffer) const;  // 28
};

struct Struct_140c7d670_shape {  // hkpShape
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual const Struct_140c7d670_container* getContainer() const;  // 20
    unsigned char _pad_8[0x10];
    int type;  // 18
};
static_assert(sizeof(Struct_140c7d670_shape) == 0x20, "Struct_140c7d670_shape layout");

struct Struct_140c7d670_bool {  // hkBool
    char value;
};

struct Struct_140c7d670_shapeFilter {  // hkpShapeCollectionFilter
    virtual void vf0();
    virtual Struct_140c7d670_bool isCollisionEnabled(const void* input, const hkpCdBody* bodyA, const hkpCdBody* collectionBody,
                                                     const Struct_140c7d670_container* container, unsigned int key);  // 08
};

struct Struct_140c7d670_filter {  // hkpCollisionFilter
    unsigned char _pad_0[0x18];
    Struct_140c7d670_shapeFilter shapeFilter;  // 18
};

struct Struct_140c7d670_input {  // hkpCollisionInput
    hkpCollisionDispatcher* dispatcher;  // 00
    unsigned char _pad_8[0x10];
    Struct_140c7d670_filter* filter;  // 18
    unsigned char _pad_20[0x8];
    int createPredictiveAgents;  // 28
};
static_assert(sizeof(Struct_140c7d670_input) == 0x30, "Struct_140c7d670_input layout");

typedef Struct_140c7d670_childAgent* (*CreateAgentFunc)(const hkpCdBody* bodyA, const hkpCdBody* bodyB, const Struct_140c7d670_input* input, void* contactMgr);
}

extern "C" Struct_140c7d670_childAgent* GetGlobal_3cbe0();  // 140b3cbe0: hkpNullAgent::getNullAgent

extern "C" void sub_140c7d670(hkpBvTreeAgent* self /* src: GUESS (high) */, const hkpCdBody* bodyA /* src: GUESS (high) */,
                              const hkpCdBody* bodyB /* src: GUESS (high) */, const Struct_140c7d670_input* input /* src: GUESS (high) */,
                              void* constraintOwner /* src: GUESS (high) */) {
    const Struct_140c7d670_container* container = ((const Struct_140c7d670_shape*)bodyB->shape)->getContainer();
    for (int i = 0; i < self->collisionPartners.size; ++i) {
        alignas(16) unsigned char shapeBuffer[0x240];
        const Struct_140c7d670_shape* child = container->getChildShape((*(Struct_140c7d670_partner**)&self->collisionPartners.data)[i].key, shapeBuffer);
        hkpCdBody childBody;
        childBody.shape = (hkpShape*)child;
        childBody.shapeKey = (*(Struct_140c7d670_partner**)&self->collisionPartners.data)[i].key;
        childBody.motion = bodyB->motion;
        childBody.parent = (hkpCdBody*)bodyB;

        Struct_140c7d670_partner* partners = (Struct_140c7d670_partner*)self->collisionPartners.data;
        if (input->filter->shapeFilter.isCollisionEnabled(input, bodyA, bodyB, container, (*(Struct_140c7d670_partner**)&self->collisionPartners.data)[i].key).value) {
            if (partners[i].agent == GetGlobal_3cbe0()) {
                hkpCollisionDispatcher* dispatcher = input->dispatcher;
                int shapeTypeA = ((const Struct_140c7d670_shape*)bodyA->shape)->type;
                unsigned char agentType = input->createPredictiveAgents ? dispatcher->agent2TypesPred[shapeTypeA][child->type]
                                                                        : dispatcher->agent2Types[shapeTypeA][child->type];
                CreateAgentFunc create = (CreateAgentFunc)dispatcher->agent2Func[agentType].createFunc;
                (*(Struct_140c7d670_partner**)&self->collisionPartners.data)[i].agent = create(bodyA, &childBody, input, (void*)self->contactMgr);
            } else {
                (*(Struct_140c7d670_partner**)&self->collisionPartners.data)[i].agent->updateShapeCollectionFilter(bodyA, &childBody, input, constraintOwner);
            }
        } else if (partners[i].agent != GetGlobal_3cbe0()) {
            (*(Struct_140c7d670_partner**)&self->collisionPartners.data)[i].agent->cleanup(constraintOwner);
            Struct_140c7d670_partner* afterCleanup = (Struct_140c7d670_partner*)self->collisionPartners.data;
            afterCleanup[i].agent = GetGlobal_3cbe0();
        }
    }
}
