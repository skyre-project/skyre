// name: hkDataWorldNative::wrapObject  // src: LE_MAP (?wrapObject@hkDataWorldNative@@QBEPAVhkDataObjectImpl@@PAXABVhkClass@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Packs (a2, a3) into a stack pair and forwards it with a1 to sub_140c65980.
extern "C" long long hkNativeDataObjectImplCreate(long long* pair, long long a1);  // 140c65980

extern "C" long long sub_140c64520(long long world /* src: GUESS (medium) */, long long object, long long klass) {
    long long v[2];
    v[0] = object;
    v[1] = klass;
    return hkNativeDataObjectImplCreate(v, world);
}
