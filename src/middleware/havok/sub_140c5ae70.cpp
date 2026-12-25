// name: hkDataObject::getMemberValue  // src: HAVOK_SDK (identical code 1.000; the same name in the 2010.2.0-r1 x86 libraries; declared hkDataObject::Value const hkDataObject::getMemberValue(int)const)
// sub_140c5ae70: call vtable slot +0x48 on *a1, then return a2.
namespace {
struct Obj_sub_140c5ae70 {
    void* __vftable;
};
}
extern "C" long long sub_140c5ae70(Obj_sub_140c5ae70* self, long long valueOut /* src: GUESS (medium) */, int idx) {
    void* obj = self->__vftable;
    (*(void (**)(void*, long long, int))(*(char**)obj + 0x48))(obj, valueOut, idx);  // retail forwards rdx / r8 untouched
    return valueOut;
}
