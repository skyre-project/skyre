// name: hkgpConvexHull::simplify  // src: HAVOK_SDK (between matched neighbours of the same object 0.800; the same name in the 2010.2.0-r1 x86 libraries; declared void hkgpConvexHull::simplify(hkgpConvexHull::SimplifyConfig const &))

namespace {
// Struct_1411016f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411016f0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1411016f0_a1) == 0x10, "Struct_1411016f0_a1 layout");
}
extern "C" unsigned int sub_1411018d0(char* a);

extern "C" unsigned long long* sub_1411016f0(Struct_1411016f0_a1* a1) {
    a1->unk00 = 0;
    a1->unk08 = 0;
    sub_1411018d0((char*)a1);
    return (unsigned long long*)a1;
}
