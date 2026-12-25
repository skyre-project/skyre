// name: hkStringBuf::operator<  // src: FO4_PDB (hkStringBuf::operator<, exact hash of the masked bytes, unique on both sides)
extern "C" int hkString_strCmp(void* p, long long q);  // 140aa58f0
namespace {
struct Obj_sub_140aad9a0 {
    void* __vftable;
};
}
extern "C" bool* sub_140aad9a0(Obj_sub_140aad9a0* self, bool* out /* src: GUESS (medium) */, long long other) {
    *out = hkString_strCmp(self->__vftable, other) < 0;
    return out;
}
