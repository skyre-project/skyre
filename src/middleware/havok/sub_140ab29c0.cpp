// name: hkStackTracer::CallTree::getCallStack  // src: LE_MAP (?getCallStack@CallTree@hkStackTracer@@QBEHHPAKH@Z, grow rv6 G1)
// sub_140ab29c0: walk up to a4 entries of a 24-byte table via int links at +8, copying qwords to out array; returns count.

namespace {
// Struct_140ab29c0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ab29c0_self {
    unsigned char _pad_0[0x8];
    int parent;  // 08  src: GUESS (medium)
};
}
extern "C" unsigned int sub_140ab29c0(char** self, int id, long long* addrs, int maxAddrs) {
    unsigned int result = 0;
    long long i = 0;
    for (; i < maxAddrs;) {
        if (id <= 0)
            break;
        result = result + 1;
        long long off = (long long)id * 24;
        addrs[i++] = *(long long*)(*self + off);
        id = ((Struct_140ab29c0_self*)((char*)(*self) + off))->parent;
    }
    return result;
}
