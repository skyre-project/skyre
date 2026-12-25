// name: hkpSphereTriangleAgent::registerAgent  // src: HAVOK_SDK (declared in hkpSphereTriangleAgent.h; registers both orders (3, 1) and (1, 3))
// sub_140c83130: cloned from sub_140c831a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140c83130 -- builds callback records via helper fns (record = 4 fn ptrs + 2 flag bytes) and registers them with sub_140b34770.
struct Rec {
    void* f[4];
    bool b0, b1;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(void* reg, Rec* rec, int a, int b);  // 140b34770
extern "C" void hkpSphereTriangleAgent_initAgentFuncInverse(Rec*);  // 140c830f0
extern "C" void hkpSphereTriangleAgent_initAgentFunc(Rec*);  // 140c830b0

struct Opaque_140c83130_reg;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c83130(Opaque_140c83130_reg* reg) {
    Rec r;
    r.b0 = false;
    r.b1 = false;
    hkpSphereTriangleAgent_initAgentFuncInverse(&r);
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 3, 1);
    r.b0 = false;
    r.b1 = false;
    hkpSphereTriangleAgent_initAgentFunc(&r);
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 1, 3);
}
