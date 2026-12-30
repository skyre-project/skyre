// name: hkpBvTreeStreamAgent::registerConvexListAgent  // src: HAVOK_SDK (declared in hkpBvTreeStreamAgent.h; registers dispatchBvTreeConvexList and its counterpart)
#include "types/hkpShapeCollectionAgent.h"
// sub_140c7ed70: builds two stack records of 4 handler pointers + flags and calls sub_140b34770 on each.
struct Rec {
    void* fn[4];
    short flags;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(long long self, Rec* rec, unsigned typeA, unsigned typeB);  // 140b34770
extern "C" hkpShapeCollectionAgent* hkpBvTreeStreamAgent_dispatchBvTreeConvexList(void* bodyA, void* bodyB, void* input, void* mgr);  // 140c7f780
extern "C" void* hkpSymmetricAgent_hkpBvTreeAgent_staticGetPenetrations(void* a1, void* bodyA, void* input, void* a4);  // 140c7eb90
extern "C" void* hkpSymmetricAgent_hkpBvTreeAgent_staticGetClosestPoints(void* bodyB, void* bodyA, void* input, void* a4);  // 140c7eb50
extern "C" void hkpSymmetricAgent_staticLinearCast_7ebd0();  // 140c7ebd0
extern "C" void* hkpBvTreeStreamAgent_dispatchConvexListBvTree(void* bodyA, void* bodyB, void* input, void* collector);  // 140c7f8b0
extern "C" void hkpBvTreeAgent_staticGetPenetrations(char* bodyA, char* bodyB, long long* input, char* collector);  // 140c7bff0
extern "C" void hkpBvTreeAgent_staticGetClosestPoints();  // 140c7c290
extern "C" void hkpBvTreeAgent_staticLinearCast();  // 140c7c550

extern "C" void sub_140c7ed70(long long dispatcher /* src: GUESS (medium) */) {
    Rec r;
    r.flags = 0x101;
    r.fn[0] = (void*)hkpBvTreeStreamAgent_dispatchBvTreeConvexList;
    r.fn[1] = (void*)hkpSymmetricAgent_hkpBvTreeAgent_staticGetPenetrations;
    r.fn[2] = (void*)hkpSymmetricAgent_hkpBvTreeAgent_staticGetClosestPoints;
    r.fn[3] = (void*)hkpSymmetricAgent_staticLinearCast_7ebd0;
    hkpCollisionDispatcher_registerCollisionAgent(dispatcher, &r, 8, 0x17);
    r.flags = 0x100;
    r.fn[0] = (void*)hkpBvTreeStreamAgent_dispatchConvexListBvTree;
    r.fn[1] = (void*)hkpBvTreeAgent_staticGetPenetrations;
    r.fn[2] = (void*)hkpBvTreeAgent_staticGetClosestPoints;
    r.fn[3] = (void*)hkpBvTreeAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent(dispatcher, &r, 0x17, 8);
}
