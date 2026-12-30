// name: hkpCollisionDispatcher::registerContactMgrFactory  // src: HAVOK_SDK (similar code, object vote 0.774, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCollisionDispatcher::registerContactMgrFactory(hkpContactMgrFactory *,int,int))
// Swaps obj into the two transposed slots of a pointer table at +0x18 (AddRef/Release around each store).

namespace {
// Struct_140b35200_self: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140b35200_self {
    unsigned char _pad_0[0x18];
    void* entries;  // 18  src: GUESS (medium)
};
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b35200(char* self, RefObj* object /* src: GUESS (low) */, int responseA, int responseB) {
    long long i = responseA;
    long long j = responseB;
    long long off;
    hkReferencedObject_AddReference((char*)object);
    off = 8 * (i + 8 * j);
    hkReferencedObject_RemoveReference(*(RefObj**)&((Struct_140b35200_self*)((char*)self + off))->entries);
    *(RefObj**)&((Struct_140b35200_self*)((char*)self + off))->entries = object;
    hkReferencedObject_AddReference((char*)object);
    off = 8 * (j + 8 * i);
    hkReferencedObject_RemoveReference(*(RefObj**)&((Struct_140b35200_self*)((char*)self + off))->entries);
    *(RefObj**)&((Struct_140b35200_self*)((char*)self + off))->entries = object;
}
