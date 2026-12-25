// name: objectCopier_calcCArraySize  // src: FO4_PDB (objectCopier_calcCArraySize, exact hash of the masked bytes, unique on both sides)
// sub_140b31bf0: if sub_140ab1060(a) then tail-return sub_140ab1060(a), else 1
extern "C" int hkClassMember_getCstyleArraySize(void* a);  // 140ab1060
struct Opaque_140b31bf0_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140b31bf0(Opaque_140b31bf0_a* a) {
    if (hkClassMember_getCstyleArraySize(a))
        return hkClassMember_getCstyleArraySize(a);
    return 1;
}
