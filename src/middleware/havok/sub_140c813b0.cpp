// name: hkpSphereSphereAgent::registerAgent2  // src: HAVOK_SDK (declared in hkpSphereSphereAgent.h; registers its functions for two spheres (1, 1))
// sub_140c813b0: zero-init a 0x22-byte local record, fill it via sub_140c81330, then call sub_140b348d0(self, rec, 1, 1).
extern "C" void hkpCollisionDispatcher_registerCollisionAgent2(void* self, char* rec, int typeA, int typeB);  // 140b348d0
extern "C" char* sub_140c81330(char* a);

struct Opaque_140c813b0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c813b0(Opaque_140c813b0_a1* dispatcher /* src: GUESS (medium) */) {
    struct Rec {
        char buf[0x20];
        short tag;
    } loc;
    loc.tag = 0;
    sub_140c81330((char*)&loc);
    hkpCollisionDispatcher_registerCollisionAgent2(dispatcher, (char*)&loc, 1, 1);
}
