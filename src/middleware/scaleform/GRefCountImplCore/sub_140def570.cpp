// name: GScreenToWorld::GetWorldPoint  // src: SCALEFORM_SDK (called from a matched function 0.833; declared void GScreenToWorld::GetWorldPoint(GPoint<float> *))
// Opaque_140def570_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140def570_a1;
extern "C" void GScreenToWorld_GetWorldPoint_GPoint3F(void*, void*);  // 140def120
extern "C" void sub_140def570(Opaque_140def570_a1* self /* src: GUESS (medium) */, float* ptOut /* name src: FO4_PDB */) {
    union {
        float tmp[2];
        char tmp_room[0x10];
    };  // stackobj: retail rsp0-0x18 next 0x10 room 0x10; sub_140def120 touches 0xc through it
    GScreenToWorld_GetWorldPoint_GPoint3F(self, tmp);
    float x = tmp[0];
    float y = tmp[1];
    ptOut[0] = x;
    ptOut[1] = y;
}
