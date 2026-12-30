// name: hkpRigidBody_getVtable  // src: EXE (hkTypeInfo record 143264880 "hkpRigidBody": its vtable comes from this function)
// sub_140b52fa0: allocate 91-qword stack buffer, initialize via sub_140b4cda0(buf, 0), return buf[0].
struct hkpRigidBody;
extern "C" void* hkpRigidBody_ctor_4cda0(hkpRigidBody* self, int flag);  // 140b4cda0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b52fa0() {
    long long ctorBuf[91];
    hkpRigidBody_ctor_4cda0((hkpRigidBody*)ctorBuf, 0);
    return ctorBuf[0];
}
