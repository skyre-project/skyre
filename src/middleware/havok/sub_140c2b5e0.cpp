// name: hkSerializeUtil::saveTagfile  // src: LE_MAP (?saveTagfile@hkSerializeUtil@@YA?AW4hkResult@@ABVhkDataObject@@PAVhkStreamWriter@@USaveOptions@1@@Z, grow rv6 G3)
// sub_140c2b5e0: forwards (a1, a2, a3) to sub_140c2be10 with a 0 flag and &a3.
extern "C" long long crt_saveTagfile(long long object, long long stream, int flag, int* pv);  // 140c2be10

extern "C" long long sub_140c2b5e0(long long content /* src: GUESS (medium) */, long long stream /* src: GUESS (medium) */, int version /* src: GUESS (medium) */) {
    return crt_saveTagfile(content, stream, 0, &version);
}
