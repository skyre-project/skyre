// name: hkpBvTreeStreamAgent::registerMultiRayAgent  // src: HAVOK_SDK (declared in hkpBvTreeStreamAgent.h; registers its functions for multi-ray shapes in both orders)
// sub_140c7ee20: builds two 4-slot dispatch tables (flags 0x101 / 0x100) and registers them via sub_140b34770.
struct Rec;

extern "C" void hkpCollisionDispatcher_registerCollisionAgent(long long self, Rec* rec, unsigned typeA, unsigned typeB);  // 140b34770
extern "C" void* hkpBvTreeStreamAgent_createBvTreeShapeAgent(void* bodyA, void* bodyB, void* input, void* mgr);  // 140c7f6f0
extern "C" void* hkpSymmetricAgent_hkpBvTreeAgent_staticGetPenetrations(void* a1, void* bodyA, void* input, void* a4);  // 140c7eb90
extern "C" void* hkpSymmetricAgent_hkpBvTreeAgent_staticGetClosestPoints(void* bodyB, void* bodyA, void* input, void* a4);  // 140c7eb50
extern "C" void hkpSymmetricAgent_staticLinearCast_7ebd0();  // 140c7ebd0
extern "C" __int64 hkpBvTreeStreamAgent_createShapeBvAgent(__int64 bodyA, __int64 bodyB, void* input, __int64 mgr);  // 140c7f660
extern "C" void hkpBvTreeAgent_staticGetPenetrations(char* bodyA, char* bodyB, long long* input, char* collector);  // 140c7bff0
extern "C" void hkpBvTreeAgent_staticGetClosestPoints();  // 140c7c290
extern "C" void hkpBvTreeAgent_staticLinearCast();  // 140c7c550

namespace {
struct RecTbl {
    void* f[4];
    unsigned short flags;
};
}

extern "C" void sub_140c7ee20(long long dispatcher /* src: GUESS (medium) */) {
    RecTbl t;
    t.flags = 0x101;
    t.f[0] = (void*)hkpBvTreeStreamAgent_createBvTreeShapeAgent;
    t.f[1] = (void*)hkpSymmetricAgent_hkpBvTreeAgent_staticGetPenetrations;
    t.f[2] = (void*)hkpSymmetricAgent_hkpBvTreeAgent_staticGetClosestPoints;
    t.f[3] = (void*)hkpSymmetricAgent_staticLinearCast_7ebd0;
    hkpCollisionDispatcher_registerCollisionAgent(dispatcher, (Rec*)&t, 8, 0x19);
    t.flags = 0x100;
    t.f[0] = (void*)hkpBvTreeStreamAgent_createShapeBvAgent;
    t.f[1] = (void*)hkpBvTreeAgent_staticGetPenetrations;
    t.f[2] = (void*)hkpBvTreeAgent_staticGetClosestPoints;
    t.f[3] = (void*)hkpBvTreeAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent(dispatcher, (Rec*)&t, 0x19, 8);
}
