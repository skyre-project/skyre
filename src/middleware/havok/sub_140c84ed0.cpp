// name: hkpCapsuleTriangleAgent::registerAgent2  // src: HAVOK_SDK (declared in hkpCapsuleTriangleAgent.h; registers both orders (3, 5) and (5, 3))
// sub_140c84ed0: cloned from sub_140c84e60 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140c84ed0 -- builds callback records via helper fns (record = 4 fn ptrs + 2 flag bytes) and registers them with sub_140b348d0.
struct Rec {
    void* f[4];
    bool b0, b1;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent2(void* reg, Rec* rec, int a, int b);  // 140b348d0
extern "C" void hkpCapsuleTriangleAgent_initAgentFuncInverse(Rec*);  // 140c84e20
extern "C" void hkpCapsuleTriangleAgent_initAgentFunc(Rec*);  // 140c84de0

struct Opaque_140c84ed0_reg;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c84ed0(Opaque_140c84ed0_reg* reg) {
    Rec r;
    r.b0 = false;
    r.b1 = false;
    hkpCapsuleTriangleAgent_initAgentFuncInverse(&r);
    hkpCollisionDispatcher_registerCollisionAgent2(reg, &r, 3, 5);
    r.b0 = false;
    r.b1 = false;
    hkpCapsuleTriangleAgent_initAgentFunc(&r);
    hkpCollisionDispatcher_registerCollisionAgent2(reg, &r, 5, 3);
}
