// name: hkSerializeUtil::save  // src: LE_MAP (?save@hkSerializeUtil@@YA?AW4hkResult@@PBXABVhkClass@@PAVhkStreamWriter@@USaveOptions@1@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140c2b630: thunk forwarding (a1,a2,a3,0,a4) to sub_140c2b500
extern "C" unsigned int hkSerializeUtil_saveTagfile_2b500(__int64, __int64, __int64, void*, unsigned int);  // 140c2b500

extern "C" unsigned int sub_140c2b630(__int64 object /* name src: FO4_PDB */, __int64 klass /* name src: FO4_PDB */, __int64 writer /* name src: FO4_PDB */, unsigned int options /* name src: FO4_PDB */) {
    return hkSerializeUtil_saveTagfile_2b500(object, klass, writer, 0, options);
}
